/* rt/os_windows.c: what the runtime asks of Windows.
 *
 * The set rt/os_posix.c describes: the `vader_os_*` functions rt/internal.h
 * lists, the accessors `system/windows` binds and the library loader of the
 * VM's FFI. */

#include "internal.h"

#include <windows.h>
#include <fcntl.h>   /* _O_BINARY */
#include <io.h>      /* _setmode, _fileno */

/* The worker of a system thread is its thread-local storage itself
 * (`VADER_WORKER_REREAD` is 0): nothing to bind. */
static void vader_worker_bind(void) {
}

/* ---- arguments ----------------------------------------------------------- */

/* See vader.h. The CRT hands `main` the arguments in the ANSI code page, which
 * cannot spell most of what a command line holds: `wmain` gets them whole. */
char** vader_runtime_utf8_argv(int argc, wchar_t** argv) {
    char** out = (char**) malloc(((size_t) argc + 1) * sizeof(char*));
    if (out == NULL) vader_trap("vader_runtime_utf8_argv: out of memory");
    for (int i = 0; i < argc; i++) {
        /* The count holds the closing NUL; 0 only for text UTF-8 cannot hold,
         * which is left empty. */
        int bytes = WideCharToMultiByte(CP_UTF8, 0, argv[i], -1, NULL, 0, NULL, NULL);
        out[i] = (char*) malloc((size_t) bytes + 1);
        if (out[i] == NULL) vader_trap("vader_runtime_utf8_argv: out of memory");
        out[i][0] = '\0';
        if (bytes > 0) {
            WideCharToMultiByte(CP_UTF8, 0, argv[i], -1, out[i], bytes, NULL, NULL);
        }
    }
    out[argc] = NULL;
    return out;
}

/* ---- memory -------------------------------------------------------------- */

static char* vader_os_reserve(size_t bytes) {
    return (char*) VirtualAlloc(NULL, bytes, MEM_RESERVE, PAGE_READWRITE);
}

/* A reserved page takes no write until it is committed. */
static bool vader_os_commit(char* base, size_t bytes) {
    return VirtualAlloc(base, bytes, MEM_COMMIT, PAGE_READWRITE) != NULL;
}

/* The pages stay committed: a freed range keeps its memory until it is reused. */
static void vader_os_discard(char* base, char* end) {
    (void) base; (void) end;
}

static void vader_os_release(char* base, size_t bytes) {
    (void) bytes;
    VirtualFree(base, 0, MEM_RELEASE);
}

static int64_t vader_os_monotonic_ns(void) {
    LARGE_INTEGER freq;
    LARGE_INTEGER counter;
    if (!QueryPerformanceFrequency(&freq) || freq.QuadPart == 0) return 0;
    if (!QueryPerformanceCounter(&counter)) return 0;
    /* Whole seconds apart from the rest: the plain product overflows. */
    int64_t seconds = counter.QuadPart / freq.QuadPart;
    int64_t rest = counter.QuadPart % freq.QuadPart;
    return seconds * 1000000000 + rest * 1000000000 / freq.QuadPart;
}

/* `ns` in the milliseconds Win32 waits count, rounded up so a wait is never
 * shorter. */
static int64_t vader_os_ms_rounded_up(int64_t ns) {
    int64_t ms = ns / 1000000;
    if (ns % 1000000 != 0) ms += 1;
    return ms;
}

/* A wait of `timeout_ns` as Win32 takes it: INFINITE for a negative one, else
 * rounded up and kept below INFINITE. */
static DWORD vader_os_wait_ms(int64_t timeout_ns) {
    if (timeout_ns < 0) return INFINITE;
    int64_t ms = vader_os_ms_rounded_up(timeout_ns);
    if (ms < (int64_t) (INFINITE - 1u)) return (DWORD) ms;
    return INFINITE - 1u;
}

static void vader_os_sleep_ns(int64_t ns) {
    int64_t ms = vader_os_ms_rounded_up(ns);
    while (ms > 0) {
        DWORD slice = 0x7FFFFFFFu;
        if (ms < (int64_t) slice) slice = (DWORD) ms;
        Sleep(slice);
        ms -= (int64_t) slice;
    }
}

static size_t vader_os_physical_ram(void) {
    MEMORYSTATUSEX s;
    s.dwLength = sizeof(s);
    if (GlobalMemoryStatusEx(&s)) return (size_t) s.ullTotalPhys;
    return 0;
}

static size_t vader_os_processor_count(void) {
    DWORD active = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS);
    return active > 0 ? (size_t) active : 1u;
}

/* ---- what the OS reports ------------------------------------------------- */

/* The most events one wait takes; the rest wait for the next. */
#define VADER_OS_EVENTS 64

/* Every report arrives on one completion port: the end of a read of a pipe,
 * the end of a child and the signal of a socket, which the thread pool posts,
 * and what stdin's reader brings. */
static _Atomic(HANDLE) g_os_port = NULL;

/* The port, made at the first call; NULL when it cannot be. Of two system
 * threads that make one at once, the second closes its own. */
static HANDLE vader_os_port(void) {
    HANDLE port = g_os_port;
    if (port != NULL) return port;
    HANDLE made = CreateIoCompletionPort(INVALID_HANDLE_VALUE, NULL, 0, 1);
    if (made == NULL) return NULL;
    if (atomic_compare_exchange_strong(&g_os_port, &port, made)) return made;
    CloseHandle(made);
    return port;
}

/* A watch the OS has not reported yet. A report names it by its `OVERLAPPED`,
 * which comes first. */
typedef struct vader_os_wait {
    OVERLAPPED            overlapped;
    vader_watch_kind_t    kind;
    int64_t               id;
    HANDLE                process;     /* a child's end: the copy of its handle waited on */
    HANDLE                registered;  /* a child's end: the thread pool's wait */
    struct vader_os_wait* next;
} vader_os_wait_t;

static vader_os_wait_t* g_os_waits = NULL;

/* What a read of no byte reads into. */
static char g_os_nothing;

/* `NtQueryInformationFile`, which ntdll exports and no import library carries,
 * and what it fills. */
typedef struct {
    PVOID     status;
    ULONG_PTR information;
} vader_io_status_t;
typedef LONG (NTAPI* vader_query_file_t)(HANDLE, vader_io_status_t*, PVOID, ULONG, int);
#define VADER_FILE_MODE_INFORMATION 16
/* `FILE_SYNCHRONOUS_IO_ALERT | FILE_SYNCHRONOUS_IO_NONALERT`: the mode of a
 * handle opened without `FILE_FLAG_OVERLAPPED`. */
#define VADER_FILE_SYNCHRONOUS_IO 0x30u

/* Whether `h` was opened for overlapped I/O. */
static bool vader_os_is_overlapped(HANDLE h) {
    static vader_query_file_t query = NULL;
    if (query == NULL) {
        query = (vader_query_file_t) (void*) GetProcAddress(GetModuleHandleA("ntdll.dll"), "NtQueryInformationFile");
    }
    if (query == NULL) return false;
    vader_io_status_t io;
    ULONG mode = 0;
    if (query(h, &io, &mode, sizeof mode, VADER_FILE_MODE_INFORMATION) != 0) return false;
    return (mode & VADER_FILE_SYNCHRONOUS_IO) == 0;
}

/* A read of no byte ends once the pipe holds data or has lost its writer, and
 * takes nothing. On a handle opened without overlapped I/O it would block, so
 * that one is refused; the port takes the others at their first watch, and
 * fails on the ones it holds already. One another port holds reports there,
 * never here. A read that succeeds at once is reported through the port all
 * the same; one that fails at once is not, so it is posted here. */
static bool vader_os_watch_pipe(vader_os_wait_t* w) {
    HANDLE h = (HANDLE) (intptr_t) w->id;
    if (!vader_os_is_overlapped(h)) return false;
    CreateIoCompletionPort(h, g_os_port, 0, 0);
    if (ReadFile(h, &g_os_nothing, 0, NULL, &w->overlapped)) return true;
    if (GetLastError() == ERROR_IO_PENDING) return true;
    return PostQueuedCompletionStatus(g_os_port, 0, 0, &w->overlapped);
}

static VOID CALLBACK vader_os_child_ended(PVOID w, BOOLEAN timed_out) {
    (void) timed_out;
    PostQueuedCompletionStatus(g_os_port, 0, 0, &((vader_os_wait_t*) w)->overlapped);
}

/* The thread pool waits on a copy of the handle: the library closes its own
 * once the child is reaped, and a handle must outlive the wait on it. */
static bool vader_os_watch_child(vader_os_wait_t* w) {
    HANDLE self = GetCurrentProcess();
    if (!DuplicateHandle(self, (HANDLE) (intptr_t) w->id, self, &w->process, SYNCHRONIZE, FALSE, 0)) return false;
    if (RegisterWaitForSingleObject(&w->registered, w->process, vader_os_child_ended, w,
                                    INFINITE, WT_EXECUTEONLYONCE)) {
        return true;
    }
    CloseHandle(w->process);
    return false;
}

/* ---- sockets ------------------------------------------------------------- */

/* A socket the library has the scheduler follow. The OS signals `event` each
 * time the socket has something for a call that found nothing, and does not
 * say which side: a signal ends the wait for a read and the wait for a write,
 * and each asks the socket again. A report names the record by its
 * `OVERLAPPED`, which comes first, under `VADER_OS_SOCKET_KEY`.
 *
 * A record is never freed: a report already on the port may name it after the
 * socket is forgotten, and finds it with no event, or serving another socket,
 * whose waits then end once for nothing.
 *
 * Sockets are followed, forgotten and asked for from any system thread: the
 * records in the table, and the free ones, are read and written under
 * `g_os_sockets_lock`. No other lock is taken under it, and no call to the OS
 * is made. */
typedef struct vader_os_socket {
    OVERLAPPED              overlapped;
    int64_t                 id;
    HANDLE                  event;       /* NULL while the record serves no socket */
    HANDLE                  registered;  /* the thread pool's wait on `event` */
    /* One bit per kind of watch: signalled since a wait of that kind asked. */
    uint8_t                 pending;
    struct vader_os_socket* next;        /* in its bucket, or among the free */
} vader_os_socket_t;

#define VADER_OS_SOCKET_KEY ((ULONG_PTR) 1)
#define VADER_OS_SOCKET_BUCKETS 1024u
#define VADER_OS_SOCKET_PENDING \
    ((uint8_t) ((1u << VADER_WATCH_READABLE) | (1u << VADER_WATCH_WRITABLE)))

static SRWLOCK g_os_sockets_lock = SRWLOCK_INIT;
static vader_os_socket_t* g_os_sockets[VADER_OS_SOCKET_BUCKETS];
static vader_os_socket_t* g_os_sockets_free = NULL;

/* A handle is a multiple of four. */
static vader_os_socket_t** vader_os_socket_bucket(int64_t id) {
    return &g_os_sockets[((uint64_t) id >> 2) % VADER_OS_SOCKET_BUCKETS];
}

/* The link to the record of `id`, or the one that ends its bucket. Under the
 * lock. */
static vader_os_socket_t** vader_os_socket_link(int64_t id) {
    vader_os_socket_t** link = vader_os_socket_bucket(id);
    while (*link != NULL && (*link)->id != id) link = &(*link)->next;
    return link;
}

/* Whether the scheduler follows the socket `id`. */
static bool vader_os_socket_followed(int64_t id) {
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    bool followed = *vader_os_socket_link(id) != NULL;
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    return followed;
}

static VOID CALLBACK vader_os_socket_signalled(PVOID record, BOOLEAN timed_out) {
    (void) timed_out;
    PostQueuedCompletionStatus(g_os_port, 0, VADER_OS_SOCKET_KEY,
                               &((vader_os_socket_t*) record)->overlapped);
}

static void vader_os_report_socket(vader_os_socket_t* record) {
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    bool followed = record->event != NULL;
    int64_t id = record->id;
    /* Before the wakes: a woken wait asks whether the socket is ready. */
    if (followed) record->pending = VADER_OS_SOCKET_PENDING;
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    if (!followed) return;
    vader_scheduler_on_event(VADER_WATCH_READABLE, id);
    vader_scheduler_on_event(VADER_WATCH_WRITABLE, id);
}

/* False, `*signalled` left as it is, when the scheduler does not follow `id`.
 * Otherwise `*signalled` says whether the socket was signalled since a wait of
 * `kind` last asked. */
static bool vader_os_socket_take(int64_t id, vader_watch_kind_t kind, bool* signalled) {
    uint8_t bit = (uint8_t) (1u << kind);
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    vader_os_socket_t* record = *vader_os_socket_link(id);
    if (record != NULL) {
        *signalled = (record->pending & bit) != 0;
        record->pending = (uint8_t) (record->pending & ~bit);
    }
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    return record != NULL;
}

/* A record that serves no socket, the caller's alone; NULL without memory. */
static vader_os_socket_t* vader_os_socket_record(void) {
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    vader_os_socket_t* record = g_os_sockets_free;
    if (record != NULL) g_os_sockets_free = record->next;
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    if (record != NULL) return record;
    return (vader_os_socket_t*) calloc(1, sizeof(vader_os_socket_t));
}

/* Give back a record out of the table, whose event is NULL. */
static void vader_os_socket_free(vader_os_socket_t* record) {
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    record->next = g_os_sockets_free;
    g_os_sockets_free = record;
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
}

/* Have the scheduler follow `socket`: the event returned, once the library
 * has the OS signal it for the socket (`WSAEventSelect`), ends the waits on
 * `socket` at each signal. The caller never closes the event:
 * `vader_socket_forget` does. NULL when the socket cannot be followed. */
VADER_HOST_EXPORT
void* vader_socket_event(int64_t socket) {
    if (vader_os_port() == NULL) return NULL;
    vader_socket_forget(socket);
    vader_os_socket_t* record = vader_os_socket_record();
    if (record == NULL) return NULL;
    /* One that resets itself when the pool takes its signal: nothing else
     * resets it, so no signal is cleared before it is reported. */
    HANDLE event = CreateEventW(NULL, FALSE, FALSE, NULL);
    if (event == NULL
        || !RegisterWaitForSingleObject(&record->registered, event, vader_os_socket_signalled, record,
                                        INFINITE, WT_EXECUTEINWAITTHREAD)) {
        if (event != NULL) CloseHandle(event);
        vader_os_socket_free(record);
        return NULL;
    }
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    record->id = socket;
    record->event = event;
    record->pending = 0;
    vader_os_socket_t** bucket = vader_os_socket_bucket(socket);
    record->next = *bucket;
    *bucket = record;
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    return event;
}

/* Stop following `socket`, before it is closed: its number may name another
 * socket afterwards. The waits parked on it are ended first, by
 * `vader_scheduler_stop_waiting`. */
VADER_HOST_EXPORT
void vader_socket_forget(int64_t socket) {
    HANDLE event = NULL;
    AcquireSRWLockExclusive(&g_os_sockets_lock);
    vader_os_socket_t** link = vader_os_socket_link(socket);
    vader_os_socket_t* record = *link;
    if (record != NULL) {
        *link = record->next;
        event = record->event;
        record->event = NULL;
    }
    ReleaseSRWLockExclusive(&g_os_sockets_lock);
    if (record == NULL) return;
    /* Returns once no callback runs, so that none posts for a closed event.
     * The record is out of the table and not free yet: no other thread has it
     * follow a socket meanwhile. */
    UnregisterWaitEx(record->registered, INVALID_HANDLE_VALUE);
    CloseHandle(event);
    vader_os_socket_free(record);
}

/* ---- stdin --------------------------------------------------------------- */

/* A console and an anonymous pipe take no overlapped read, so a wait on stdin
 * runs on a thread of its own, which posts to the port once it is over. On a
 * pipe it reads no byte. On a console it reads ahead, since a console echoes
 * what is typed only while a read is under way, and the text waits here for
 * `vader_console_read`; what it holds is shared with that thread, under the
 * lock. */

enum { VADER_STDIN_OTHER = 0, VADER_STDIN_PIPE = 1, VADER_STDIN_CONSOLE = 2 };

/* Units one console read asks for at most. */
#define VADER_CONSOLE_READ_UNITS 256
/* Ctrl-Z, which ends the input when typed at the start of a line. */
#define VADER_CTRL_Z 0x1A

static bool             g_os_stdin_ready = false;
/* What stdin is, asked once: the program does not swap it. */
static int              g_os_stdin_kind = VADER_STDIN_OTHER;
static CRITICAL_SECTION g_os_stdin_lock;
static HANDLE           g_os_stdin_go;      /* the reader has a wait to make */
static HANDLE           g_os_stdin_done;    /* the reader made one */
static HANDLE           g_os_stdin_reader = NULL;
static bool             g_os_stdin_busy = false;
static OVERLAPPED       g_os_stdin_report;

/* What console reads brought past what was taken, as UTF-8. */
static char*   g_os_typed = NULL;
static size_t  g_os_typed_len = 0;
static size_t  g_os_typed_at = 0;
/* A high surrogate whose low half the next read brings, 0 when none. */
static wchar_t g_os_typed_high = 0;
/* A read reached the end of the input, or failed with `g_os_typed_error`, and
 * no read has said so yet. */
static bool    g_os_typed_end = false;
static bool    g_os_typed_failed = false;
static DWORD   g_os_typed_error = 0;

static void vader_os_stdin_init(void) {
    if (g_os_stdin_ready) return;
    HANDLE h = GetStdHandle(STD_INPUT_HANDLE);
    DWORD mode;
    if (GetConsoleMode(h, &mode)) {
        g_os_stdin_kind = VADER_STDIN_CONSOLE;
    } else if (GetFileType(h) == FILE_TYPE_PIPE) {
        g_os_stdin_kind = VADER_STDIN_PIPE;
    }
    InitializeCriticalSection(&g_os_stdin_lock);
    g_os_stdin_go = CreateEventA(NULL, FALSE, FALSE, NULL);
    g_os_stdin_done = CreateEventA(NULL, FALSE, FALSE, NULL);
    g_os_stdin_ready = true;
}

/* A pipe that fails a peek has lost its writer: a read then reports the end. */
static bool vader_os_pipe_readable(HANDLE h) {
    DWORD avail = 0;
    if (!PeekNamedPipe(h, NULL, 0, NULL, &avail, NULL)) return true;
    return avail > 0;
}

/* Hold `n` units as the typed text, which none is left of. Under the lock. */
static void vader_console_keep(const wchar_t* units, int n) {
    int bytes = 0;
    if (n > 0) bytes = WideCharToMultiByte(CP_UTF8, 0, units, n, NULL, 0, NULL, NULL);
    g_os_typed_len = 0;
    g_os_typed_at = 0;
    if (bytes <= 0) return;
    char* grown = (char*) realloc(g_os_typed, (size_t) bytes);
    if (grown == NULL) vader_trap("stdin: out of memory");
    g_os_typed = grown;
    g_os_typed_len = (size_t) WideCharToMultiByte(CP_UTF8, 0, units, n, g_os_typed, bytes, NULL, NULL);
}

/* Read what the console holds into the typed text. The end of the input is a
 * read that brings nothing, or a Ctrl-Z at the start of a line, as `ReadFile`
 * reads it from a console. */
static void vader_console_fill(void) {
    HANDLE h = GetStdHandle(STD_INPUT_HANDLE);
    /* One unit in front for a high surrogate held back. */
    wchar_t units[1 + VADER_CONSOLE_READ_UNITS];
    DWORD got = 0;
    BOOL ok = ReadConsoleW(h, units + 1, VADER_CONSOLE_READ_UNITS, &got, NULL);
    DWORD error = GetLastError();
    DWORD mode = 0;
    bool lines = GetConsoleMode(h, &mode) && (mode & ENABLE_LINE_INPUT) != 0;
    EnterCriticalSection(&g_os_stdin_lock);
    if (!ok) {
        g_os_typed_failed = true;
        g_os_typed_error = error;
    } else if (got == 0 || (units[1] == VADER_CTRL_Z && lines)) {
        g_os_typed_end = true;
    } else {
        wchar_t* text = units + 1;
        int n = (int) got;
        if (g_os_typed_high != 0) {
            units[0] = g_os_typed_high;
            text = units;
            n++;
            g_os_typed_high = 0;
        }
        /* A high surrogate makes a character only with the next read's first unit. */
        if (IS_HIGH_SURROGATE(text[n - 1])) {
            g_os_typed_high = text[n - 1];
            n--;
        }
        vader_console_keep(text, n);
    }
    LeaveCriticalSection(&g_os_stdin_lock);
}

static DWORD WINAPI vader_os_stdin_wait(LPVOID unused) {
    (void) unused;
    for (;;) {
        WaitForSingleObject(g_os_stdin_go, INFINITE);
        if (g_os_stdin_kind == VADER_STDIN_CONSOLE) {
            vader_console_fill();
        } else {
            DWORD got = 0;
            ReadFile(GetStdHandle(STD_INPUT_HANDLE), &g_os_nothing, 0, &got, NULL);
        }
        EnterCriticalSection(&g_os_stdin_lock);
        g_os_stdin_busy = false;
        LeaveCriticalSection(&g_os_stdin_lock);
        SetEvent(g_os_stdin_done);
        PostQueuedCompletionStatus(g_os_port, 0, 0, &g_os_stdin_report);
    }
}

static bool vader_os_stdin_reading(void) {
    EnterCriticalSection(&g_os_stdin_lock);
    bool busy = g_os_stdin_busy;
    LeaveCriticalSection(&g_os_stdin_lock);
    return busy;
}

/* On a pipe, a read of the reader outlives a wait given up, and a peek would
 * wait behind it until the pipe holds data. That read ends once it does, and
 * only this thread starts one, so none starts before the peek. */
static bool vader_os_stdin_readable(void) {
    vader_os_stdin_init();
    if (g_os_stdin_kind == VADER_STDIN_PIPE) {
        if (vader_os_stdin_reading()) return false;
        return vader_os_pipe_readable(GetStdHandle(STD_INPUT_HANDLE));
    }
    if (g_os_stdin_kind != VADER_STDIN_CONSOLE) return true;
    EnterCriticalSection(&g_os_stdin_lock);
    bool ready = g_os_typed_at < g_os_typed_len || g_os_typed_end || g_os_typed_failed;
    LeaveCriticalSection(&g_os_stdin_lock);
    return ready;
}

/* Readable already, stdin is reported at once. Otherwise the reader waits,
 * unless a wait is under way, whose report wakes as well. */
static bool vader_os_watch_stdin(void) {
    if (vader_os_stdin_readable()) return PostQueuedCompletionStatus(g_os_port, 0, 0, &g_os_stdin_report);
    if (g_os_stdin_reader == NULL) {
        g_os_stdin_reader = CreateThread(NULL, 64 * 1024, vader_os_stdin_wait, NULL,
                                         STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
        if (g_os_stdin_reader == NULL) return false;
    }
    EnterCriticalSection(&g_os_stdin_lock);
    bool start = !g_os_stdin_busy;
    g_os_stdin_busy = true;
    LeaveCriticalSection(&g_os_stdin_lock);
    if (start) SetEvent(g_os_stdin_go);
    return true;
}

/* ---- the reactor --------------------------------------------------------- */

/* A watch of `id` already under way reports for this one too. Stdin is
 * descriptor 0, any other id a handle. A followed socket reports at each
 * signal, with nothing to arm. */
static bool vader_os_watch(vader_watch_kind_t kind, int64_t id) {
    if (kind != VADER_WATCH_EXIT && vader_os_socket_followed(id)) return true;
    if (kind == VADER_WATCH_WRITABLE) return false;
    if (vader_os_port() == NULL) return false;
    if (kind == VADER_WATCH_READABLE && id == 0) return vader_os_watch_stdin();
    for (vader_os_wait_t* w = g_os_waits; w != NULL; w = w->next) {
        if (w->kind == kind && w->id == id) return true;
    }
    vader_os_wait_t* w = (vader_os_wait_t*) calloc(1, sizeof(vader_os_wait_t));
    if (w == NULL) return false;
    w->kind = kind;
    w->id = id;
    int armed;
    if (kind == VADER_WATCH_EXIT) {
        armed = vader_os_watch_child(w);
    } else {
        armed = vader_os_watch_pipe(w);
    }
    if (!armed) {
        free(w);
        return false;
    }
    w->next = g_os_waits;
    g_os_waits = w;
    return true;
}

/* A packet whose `OVERLAPPED` is no watch's comes from a read other code
 * started on a handle the port knows: it reports nothing. */
static void vader_os_report(ULONG_PTR key, OVERLAPPED* overlapped) {
    if (key == VADER_OS_SOCKET_KEY) {
        vader_os_report_socket((vader_os_socket_t*) overlapped);
        return;
    }
    if (overlapped == &g_os_stdin_report) {
        vader_scheduler_on_event(VADER_WATCH_READABLE, 0);
        return;
    }
    vader_os_wait_t** link = &g_os_waits;
    while (*link != NULL && &(*link)->overlapped != overlapped) link = &(*link)->next;
    vader_os_wait_t* w = *link;
    if (w == NULL) return;
    *link = w->next;
    if (w->kind == VADER_WATCH_EXIT) {
        UnregisterWaitEx(w->registered, INVALID_HANDLE_VALUE);
        CloseHandle(w->process);
    }
    vader_watch_kind_t kind = w->kind;
    int64_t id = w->id;
    free(w);
    vader_scheduler_on_event(kind, id);
}

static void vader_os_wait_events(int64_t timeout_ns) {
    DWORD timeout_ms = vader_os_wait_ms(timeout_ns);
    OVERLAPPED_ENTRY events[VADER_OS_EVENTS];
    ULONG got = 0;
    if (!GetQueuedCompletionStatusEx(g_os_port, events, VADER_OS_EVENTS, &got, timeout_ms, FALSE)) return;
    for (ULONG i = 0; i < got; i++) vader_os_report(events[i].lpCompletionKey, events[i].lpOverlapped);
}

static bool vader_os_readable_now(int64_t fd) {
    if (fd == 0) return vader_os_stdin_readable();
    bool signalled = false;
    if (vader_os_socket_take(fd, VADER_WATCH_READABLE, &signalled)) return signalled;
    return vader_os_pipe_readable((HANDLE) (intptr_t) fd);
}

/* Only a followed socket is watched for a write: on anything else the write
 * itself waits. */
static bool vader_os_writable_now(int64_t fd) {
    bool signalled = true;
    vader_os_socket_take(fd, VADER_WATCH_WRITABLE, &signalled);
    return signalled;
}

static bool vader_os_bell_new(int64_t* bell, int64_t* ringer) {
    HANDLE r = NULL;
    HANDLE w = NULL;
    if (!vader_overlapped_pipe(&r, &w)) return false;
    *bell = (int64_t) (intptr_t) r;
    *ringer = (int64_t) (intptr_t) w;
    return true;
}

static void vader_os_bell_ring(int64_t ringer) {
    char byte = 1;
    DWORD written = 0;
    WriteFile((HANDLE) (intptr_t) ringer, &byte, 1, &written, NULL);
}

/* Up to `len` bytes of `h`, the read end of a `vader_overlapped_pipe`, which
 * takes overlapped reads only: how many, -1 on a failure. The read waits on an
 * event of its own, whose low bit keeps the completion off the scheduler's
 * port, which holds the pipe and where no watch would claim it. */
static int64_t vader_os_read_overlapped(HANDLE h, void* buf, DWORD len) {
    HANDLE event = CreateEventW(NULL, TRUE, FALSE, NULL);
    if (event == NULL) return -1;
    OVERLAPPED overlapped;
    memset(&overlapped, 0, sizeof overlapped);
    overlapped.hEvent = (HANDLE) ((uintptr_t) event | 1u);
    DWORD got = 0;
    BOOL ended = ReadFile(h, buf, len, NULL, &overlapped);
    if (ended || GetLastError() == ERROR_IO_PENDING) {
        ended = GetOverlappedResult(h, &overlapped, &got, TRUE);
    }
    CloseHandle(event);
    if (!ended) return -1;
    return (int64_t) got;
}

static void vader_os_bell_take(int64_t bell) {
    char byte = 0;
    vader_os_read_overlapped((HANDLE) (intptr_t) bell, &byte, 1);
}

static int vader_os_error(void) {
    return (int) GetLastError();
}

static void vader_os_set_error(int error) {
    SetLastError((DWORD) error);
}

/* A socket, the one descriptor waited for once it would block, is waited for
 * by the scheduler (`vader_os_only_reports`); anything else waits in the read
 * or the write that follows. */
static bool vader_os_block_until(vader_watch_kind_t kind, int64_t fd, int64_t nanos) {
    (void) kind;
    (void) fd;
    (void) nanos;
    return true;
}

static bool vader_os_only_reports(int64_t id) {
    return vader_os_socket_followed(id);
}

/* What the completion port posts for a socket is taken by the next ask
 * (`vader_os_socket_take`), which a wait must make. */
static bool vader_os_reports_by_level(int64_t id) {
    (void) id;
    return false;
}

/* ---- threads ------------------------------------------------------------- */

struct vader_os_lock {
    SRWLOCK lock;
};

struct vader_os_cond {
    CONDITION_VARIABLE cond;
};

static vader_os_lock_t* vader_os_lock_new(void) {
    vader_os_lock_t* lock = (vader_os_lock_t*) malloc(sizeof(vader_os_lock_t));
    if (lock == NULL) vader_trap("threads: no lock could be made");
    InitializeSRWLock(&lock->lock);
    return lock;
}

static void vader_os_lock(vader_os_lock_t* lock) {
    AcquireSRWLockExclusive(&lock->lock);
}

static void vader_os_unlock(vader_os_lock_t* lock) {
    ReleaseSRWLockExclusive(&lock->lock);
}

static void vader_os_yield(void) {
    SwitchToThread();
}

static vader_os_cond_t* vader_os_cond_new(void) {
    vader_os_cond_t* cond = (vader_os_cond_t*) malloc(sizeof(vader_os_cond_t));
    if (cond == NULL) vader_trap("threads: no condition could be made");
    InitializeConditionVariable(&cond->cond);
    return cond;
}

static void vader_os_cond_wait(vader_os_cond_t* cond, vader_os_lock_t* lock, int64_t timeout_ns) {
    SleepConditionVariableSRW(&cond->cond, &lock->lock, vader_os_wait_ms(timeout_ns), 0);
}

static void vader_os_cond_signal(vader_os_cond_t* cond) {
    WakeConditionVariable(&cond->cond);
}

static void vader_os_cond_broadcast(vader_os_cond_t* cond) {
    WakeAllConditionVariable(&cond->cond);
}

static DWORD WINAPI vader_os_thread_main(LPVOID raw) {
    vader_os_thread_start_t start = *(vader_os_thread_start_t*) raw;
    free(raw);
    start.entry(start.arg);
    return 0;
}

static void vader_os_thread_start(void (*entry)(void* arg), void* arg) {
    vader_os_thread_start_t* start = (vader_os_thread_start_t*) malloc(sizeof(vader_os_thread_start_t));
    if (start == NULL) vader_trap("threads: out of memory");
    start->entry = entry;
    start->arg = arg;
    HANDLE thread = CreateThread(NULL, VADER_OS_THREAD_STACK_BYTES, vader_os_thread_main, start,
                                 STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    if (thread == NULL) vader_trap("threads: no system thread could be started");
    CloseHandle(thread);
}

/* ---- stack --------------------------------------------------------------- */

static char* vader_os_stack_base(void) {
    ULONG_PTR lo = 0, hi = 0;
    GetCurrentThreadStackLimits(&lo, &hi);
    return (char*) hi;
}

/* ---- start of the process ------------------------------------------------ */

/* Windows Error Reporting holds a stopping program until it has written its
 * report. An exception nothing handles ends the process before it, with the
 * exception's code as the status; the return only fills the signature. */
static LONG WINAPI vader_os_end_on_exception(EXCEPTION_POINTERS* info) {
    TerminateProcess(GetCurrentProcess(), (UINT) info->ExceptionRecord->ExceptionCode);
    return EXCEPTION_EXECUTE_HANDLER;
}

/* Windows has no SIGPIPE: a write whose reader is gone fails on its own. */
static void vader_os_start_process(void) {
    /* The CRT opens the standard streams in text mode, which translates `\r\n`
     * <-> `\n` and breaks any length-prefixed binary transport (LSP, MCP) and
     * every byte a program means to write as it is, stderr included. */
    _setmode(_fileno(stdin),  _O_BINARY);
    _setmode(_fileno(stdout), _O_BINARY);
    _setmode(_fileno(stderr), _O_BINARY);
    /* The UCRT's `abort` reports through `__fastfail` unless told not to, and
     * then exits with 3. `msvcrt.dll` does not report from `abort`, and lacks
     * the switch. */
#ifdef _UCRT
    _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
#endif
    SetUnhandledExceptionFilter(vader_os_end_on_exception);
}

/* Write UTF-8 `text` to the console `h` as UTF-16, which it renders whatever its
 * code page; false, with nothing written, when the conversion cannot be made. A
 * UTF-8 text never takes more UTF-16 units than it has bytes. */
static bool vader_write_console(HANDLE h, const char* text, size_t len) {
    wchar_t* wide = (wchar_t*) malloc(len * sizeof(wchar_t));
    if (wide == NULL) return false;
    int units = MultiByteToWideChar(CP_UTF8, 0, text, (int) len, wide, (int) len);
    if (units > 0) WriteConsoleW(h, wide, (DWORD) units, NULL, NULL);
    free(wide);
    return units > 0;
}

/* The report for a `detail` beyond ASCII on a console, whose code page, the OEM
 * one by default, would garble it: the line goes out as UTF-16, as `std/console`
 * writes `eprint`. False, with nothing written, when that does not apply or
 * cannot be done. */
static bool vader_report_fatal_console(const char* what, const char* detail, size_t detail_len) {
    DWORD mode;
    if (vader_atom_ascii_flag(detail, detail_len) != 0) return false;
    HANDLE h = GetStdHandle(STD_ERROR_HANDLE);
    if (!GetConsoleMode(h, &mode)) return false;
    size_t what_len = strlen(what);
    size_t len = 7 + what_len + detail_len + 1;
    char* line = (char*) malloc(len);
    if (line == NULL) return false;
    memcpy(line, "vader: ", 7);
    memcpy(line + 7, what, what_len);
    memcpy(line + 7 + what_len, detail, detail_len);
    line[len - 1] = '\n';
    bool written = vader_write_console(h, line, len);
    free(line);
    return written;
}

static void vader_os_report_fatal(const char* what, const char* detail, size_t detail_len) {
    if (vader_report_fatal_console(what, detail, detail_len)) return;
    fprintf(stderr, "vader: %s%.*s\n", what, (int) detail_len, detail);
}

#ifndef NDEBUG
static void vader_os_report_text(const char* text, size_t len) {
    DWORD mode;
    HANDLE h = GetStdHandle(STD_ERROR_HANDLE);
    if (GetConsoleMode(h, &mode) && vader_write_console(h, text, len)) return;
    fwrite(text, 1u, len, stderr);
}
#endif

/* ---- accessors ----------------------------------------------------------- */

/* Reached only by a POSIX body the interpreter runs here for a pinned target:
 * there is no SIGPIPE to raise, so the program ends with a failure. */
VADER_HOST_EXPORT
void vader_end_on_broken_pipe(void) {
    _exit(EXIT_FAILURE);
}

/* The `index`-th `NAME=value` of the environment, as UTF-8; NULL past the
 * last. The block is the system's, which `SetEnvironmentVariableW` changes,
 * and not the C library's copy; it is taken anew at each call, an environment
 * holding tens of entries. The `=C:` entries naming each drive's directory
 * come back like the others.
 *
 * The result lives in a buffer of the calling system thread, valid until its
 * next call: the shim interns it before then, whatever the other threads read
 * meanwhile. */
VADER_HOST_EXPORT
const char* vader_environ_entry(int64_t index) {
    static _Thread_local char* utf8 = NULL;
    wchar_t* block = GetEnvironmentStringsW();
    if (block == NULL) {
        return NULL;
    }
    const wchar_t* entry = block;
    for (int64_t i = 0; i < index && *entry != L'\0'; i++) {
        entry += wcslen(entry) + 1;
    }
    const char* result = NULL;
    if (*entry != L'\0') {
        int n = WideCharToMultiByte(CP_UTF8, 0, entry, -1, NULL, 0, NULL, NULL);
        utf8 = (char*) realloc(utf8, (size_t) n + 1u);
        if (utf8 == NULL) vader_trap("vader_environ_entry: realloc failed");
        utf8[0] = '\0';
        WideCharToMultiByte(CP_UTF8, 0, entry, -1, utf8, n, NULL, NULL);
        result = utf8;
    }
    FreeEnvironmentStringsW(block);
    return result;
}

/* Up to `max` bytes of what was typed at the console, as UTF-8: what an earlier
 * read brought first, a read of the console otherwise, which waits for the
 * reader when it is reading. 0 at the end of the input, -1 on a failure, whose
 * error `GetLastError` then gives. */
VADER_HOST_EXPORT
int64_t vader_console_read(void* buf, int64_t max) {
    vader_os_stdin_init();
    EnterCriticalSection(&g_os_stdin_lock);
    for (;;) {
        if (g_os_typed_at < g_os_typed_len) {
            size_t n = g_os_typed_len - g_os_typed_at;
            if ((size_t) max < n) n = (size_t) max;
            memcpy(buf, g_os_typed + g_os_typed_at, n);
            g_os_typed_at += n;
            LeaveCriticalSection(&g_os_stdin_lock);
            return (int64_t) n;
        }
        if (g_os_typed_end) {
            g_os_typed_end = false;
            LeaveCriticalSection(&g_os_stdin_lock);
            return 0;
        }
        if (g_os_typed_failed) {
            g_os_typed_failed = false;
            LeaveCriticalSection(&g_os_stdin_lock);
            SetLastError(g_os_typed_error);
            return -1;
        }
        bool busy = g_os_stdin_busy;
        LeaveCriticalSection(&g_os_stdin_lock);
        if (busy) {
            WaitForSingleObject(g_os_stdin_done, INFINITE);
        } else {
            vader_console_fill();
        }
        EnterCriticalSection(&g_os_stdin_lock);
    }
}

/* Wait for the reader's read of a stdin pipe to end, no longer than
 * `timeout_ms`, with no deadline when it is negative. That read takes no byte,
 * outlives a wait given up, and every peek of the pipe waits behind it; it ends
 * once the pipe holds data or has lost its writer, so stdin then reads. 0 at
 * the deadline with the read still under way, 1 otherwise, at once on a
 * console or with no read under way. The read is not cancelled: ADR 0130. */
VADER_HOST_EXPORT
int32_t vader_stdin_await_reader(int32_t timeout_ms) {
    vader_os_stdin_init();
    if (g_os_stdin_kind != VADER_STDIN_PIPE) return 1;
    int64_t deadline = 0;
    if (timeout_ms >= 0) deadline = vader_os_monotonic_ns() + (int64_t) timeout_ms * 1000000;
    while (vader_os_stdin_reading()) {
        DWORD wait = INFINITE;
        if (timeout_ms >= 0) {
            int64_t left = deadline - vader_os_monotonic_ns();
            if (left <= 0) return 0;
            wait = (DWORD) vader_os_ms_rounded_up(left);
        }
        /* An earlier read may have left the event set: the loop asks again. */
        WaitForSingleObject(g_os_stdin_done, wait);
    }
    return 1;
}

/* What a pipe the scheduler watches holds before its writer waits. */
#define VADER_OS_PIPE_BYTES (64u * 1024u)

/* A pipe the scheduler can watch: the read end takes overlapped reads, which an
 * anonymous pipe does not, so this one is named, after the process and a count.
 * Neither end is inheritable, so no child launched meanwhile keeps one open:
 * `std/process` makes inheritable the end it hands a child. 0 when it cannot be
 * made. */
VADER_HOST_EXPORT
int32_t vader_overlapped_pipe(void* read_end, void* write_end) {
    static volatile LONG count = 0;
    char name[64];
    snprintf(name, sizeof name, "\\\\.\\pipe\\vader-%lu-%ld",
             (unsigned long) GetCurrentProcessId(), (long) InterlockedIncrement(&count));
    HANDLE r = CreateNamedPipeA(name, PIPE_ACCESS_INBOUND | FILE_FLAG_OVERLAPPED | FILE_FLAG_FIRST_PIPE_INSTANCE,
                                PIPE_TYPE_BYTE | PIPE_READMODE_BYTE | PIPE_WAIT | PIPE_REJECT_REMOTE_CLIENTS,
                                1, 0, VADER_OS_PIPE_BYTES, 0, NULL);
    if (r == INVALID_HANDLE_VALUE) return 0;
    HANDLE w = CreateFileA(name, GENERIC_WRITE | FILE_READ_ATTRIBUTES, 0, NULL,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (w == INVALID_HANDLE_VALUE) {
        CloseHandle(r);
        return 0;
    }
    ((HANDLE*) read_end)[0] = r;
    ((HANDLE*) write_end)[0] = w;
    return 1;
}

/* See vader.h. */
VADER_HOST_EXPORT
int64_t vader_pipe_read(void* pipe, void* buf, int64_t len) {
    return vader_os_read_overlapped((HANDLE) pipe, buf, (DWORD) len);
}

/* ---- library loader ------------------------------------------------------ */

void* vader_ffi_open_path(const char* path) {
    /* Wide, so a path outside the ANSI code page still opens. */
    wchar_t wide[1024];
    int     n = MultiByteToWideChar(CP_UTF8, 0, path, -1, wide, (int) (sizeof wide / sizeof wide[0]));
    if (n == 0) { return NULL; }
    return (void*) LoadLibraryW(wide);
}

void* vader_ffi_open(const char* name) {
    if (name == NULL || name[0] == '\0') {
        /* The C runtime, which is where a libc-shaped symbol lives. NOT the
         * process handle: an EXE exports only its `VADER_HOST_EXPORT`ed
         * symbols, so `GetProcAddress` on it finds no libc one. POSIX only gets
         * away with `dlopen(NULL)` because that exposes the whole global symbol
         * scope. */
        HMODULE h = GetModuleHandleA("ucrtbase.dll");
        if (h == NULL) { h = GetModuleHandleA("msvcrt.dll"); }
        if (h == NULL) { h = GetModuleHandleW(NULL); }
        return (void*) h;
    }
    char buf[256];
    int  n = snprintf(buf, sizeof buf, "%s.dll", name);
    if (n < 0 || (size_t) n >= sizeof buf) { return NULL; }
    return (void*) LoadLibraryA(buf);
}

void* vader_ffi_symbol(void* lib, const char* symbol) {
    if (lib == NULL || symbol == NULL) { return NULL; }
    void* p = (void*) GetProcAddress((HMODULE) lib, symbol);
    if (p == NULL && symbol[0] != '_') {
        /* The CRT exports its POSIX-shaped entry points with a leading
         * underscore: `write` is `_write`, `getpid` is `_getpid`. The
         * unprefixed spelling that the LINKER accepts is a compile-time
         * alias, absent from the export table. */
        char buf[128];
        int  n = snprintf(buf, sizeof buf, "_%s", symbol);
        if (n > 0 && (size_t) n < sizeof buf) {
            p = (void*) GetProcAddress((HMODULE) lib, buf);
        }
    }
    if (p == NULL) {
        /* Then the EXE's own export table. POSIX gets this for free
         * (`dlopen(NULL)` exposes the whole global scope, so a runtime symbol
         * like `vader_environ_entry` resolves there) while on Windows the CRT
         * handle above knows nothing of the running program. Anything the
         * interpreter must reach in ITSELF is `VADER_HOST_EXPORT`ed, which
         * is what puts it in this table. */
        p = (void*) GetProcAddress(GetModuleHandleW(NULL), symbol);
    }
    return p;
}
