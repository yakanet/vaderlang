/* CLOCK (system/posix): <time.h> */
int32_t clock_gettime(clockid_t clock_id, struct timespec* tp);  // system_posix$clock_gettime
int32_t nanosleep(const struct timespec* rqtp, struct timespec* rmtp);  // system_posix$nanosleep

/* DARWIN (system/darwin): <mach-o/dyld.h>, <mach/mach.h> */
int32_t _NSGetExecutablePath(void* buf, uint32_t* bufsize);  // system_darwin$ns_get_executable_path$extern_import
uint32_t mach_task_self(void);  // system_darwin$mach_task_self
kern_return_t task_info(task_name_t target_task, task_flavor_t flavor, void* task_info_out, mach_msg_type_number_t* task_info_out_cnt);  // system_darwin$task_info$extern_import

/* ENVIRONMENT (system/posix): <stdlib.h> */
int32_t setenv(const char* name, const char* value, int32_t overwrite);  // system_posix$setenv
int32_t unsetenv(const char* name);  // system_posix$unsetenv

/* FILE_SYSTEM (system/posix): <dirent.h>, <fcntl.h>, <stdlib.h>, <sys/stat.h> */
int32_t chmod(const char* file, mode_t mode);  // system_posix$chmod_darwin
int32_t chmod(const char* file, mode_t mode);  // system_posix$chmod_linux
int32_t closedir(void* dirp);  // system_posix$closedir$extern_import
int32_t fcntl(int32_t fd, int32_t cmd, ...);  // system_posix$fcntl, variadic: int32_t arg
int32_t fstat(int32_t fd, struct stat* buf);  // system_posix$fstat
int32_t lstat(const char* path, struct stat* buf);  // system_posix$lstat
int32_t mkdir(const char* path, mode_t mode);  // system_posix$mkdir_darwin
int32_t mkdir(const char* path, mode_t mode);  // system_posix$mkdir_linux
int32_t open(const char* file, int32_t oflag, ...);  // system_posix$open, variadic: int32_t mode
void* opendir(const char* name);  // system_posix$opendir$extern_import
void* readdir(void* dirp);  // system_posix$readdir$extern_import
const char* realpath(const char* name, void* resolved);  // system_posix$realpath
int32_t stat(const char* path, struct stat* buf);  // system_posix$stat

/* INOTIFY (system/linux): <sys/inotify.h> */
int32_t inotify_add_watch(int32_t fd, const char* name, uint32_t mask);  // system_linux$inotify_add_watch
int32_t inotify_init1(int32_t flags);  // system_linux$inotify_init1

/* KERNEL32 (system/windows), library kernel32: <windows.h> */
bool CloseHandle(void* h_object);  // system_windows$close_handle$extern_import
bool CopyFileW(const WCHAR* lp_existing_file_name, const WCHAR* lp_new_file_name, bool b_fail_if_exists);  // system_windows$copy_file_w
bool CreateDirectoryW(const WCHAR* lp_path_name, void* lp_security_attributes);  // system_windows$create_directory_w
void* CreateFileW(const WCHAR* lp_file_name, DWORD dw_desired_access, DWORD dw_share_mode, void* lp_security_attributes, DWORD dw_creation_disposition, DWORD dw_flags_and_attributes, void* h_template_file);  // system_windows$create_file_w$extern_import
bool CreatePipe(void* h_read_pipe, void* h_write_pipe, void* lp_pipe_attributes, DWORD n_size);  // system_windows$create_pipe$extern_import
bool CreateProcessW(void* lp_application_name, WCHAR* lp_command_line, void* lp_process_attributes, void* lp_thread_attributes, bool b_inherit_handles, DWORD dw_creation_flags, void* lp_environment, const WCHAR* lp_current_directory, struct _STARTUPINFOW* lp_startup_info, struct _PROCESS_INFORMATION* lp_process_information);  // system_windows$create_process_w$extern_import
bool DeleteFileW(const WCHAR* lp_file_name);  // system_windows$delete_file_w
bool FindClose(void* h_find_file);  // system_windows$find_close$extern_import
bool FindCloseChangeNotification(void* h_change_handle);  // system_windows$find_close_change_notification
void* FindFirstChangeNotificationW(const WCHAR* lp_path_name, bool b_watch_subtree, DWORD dw_notify_filter);  // system_windows$find_first_change_notification_w
void* FindFirstFileW(const WCHAR* lp_file_name, void* lp_find_file_data);  // system_windows$find_first_file_w$extern_import
bool FindNextChangeNotification(void* h_change_handle);  // system_windows$find_next_change_notification
bool FindNextFileW(void* h_find_file, void* lp_find_file_data);  // system_windows$find_next_file_w$extern_import
bool FlushConsoleInputBuffer(void* console_input);  // system_windows$flush_console_input_buffer$extern_import
DWORD GetActiveProcessorCount(WORD group_number);  // system_windows$get_active_processor_count
bool GetConsoleMode(void* console_handle, DWORD* mode);  // system_windows$get_console_mode$extern_import
bool GetConsoleScreenBufferInfo(void* console_output, struct _CONSOLE_SCREEN_BUFFER_INFO* console_screen_buffer_info);  // system_windows$get_console_screen_buffer_info$extern_import
DWORD GetCurrentDirectoryW(DWORD n_buffer_length, WCHAR* lp_buffer);  // system_windows$get_current_directory_w$extern_import
DWORD GetCurrentProcessId(void);  // system_windows$get_current_process_id
DWORD GetEnvironmentVariableW(const WCHAR* lp_name, WCHAR* lp_buffer, DWORD n_size);  // system_windows$get_environment_variable_w$extern_import
bool GetExitCodeProcess(void* h_process, DWORD* lp_exit_code);  // system_windows$get_exit_code_process$extern_import
bool GetFileAttributesExW(const WCHAR* lp_file_name, int32_t f_info_level_id, struct _WIN32_FILE_ATTRIBUTE_DATA* lp_file_information);  // system_windows$get_file_attributes_ex_w
DWORD GetFileAttributesW(const WCHAR* lp_file_name);  // system_windows$get_file_attributes_w
bool GetFileInformationByHandle(void* h_file, struct _BY_HANDLE_FILE_INFORMATION* lp_file_information);  // system_windows$get_file_information_by_handle$extern_import
bool GetFileInformationByHandleEx(void* h_file, int32_t file_information_class, struct _FILE_ATTRIBUTE_TAG_INFO* lp_file_information, DWORD dw_buffer_size);  // system_windows$get_file_information_by_handle_ex$extern_import
bool GetFileSizeEx(void* h_file, void* lp_file_size);  // system_windows$get_file_size_ex$extern_import
DWORD GetFileType(void* h_file);  // system_windows$get_file_type$extern_import
DWORD GetFinalPathNameByHandleW(void* h_file, WCHAR* lpsz_file_path, DWORD cch_file_path, DWORD dw_flags);  // system_windows$get_final_path_name_by_handle_w$extern_import
DWORD GetLastError(void);  // system_windows$get_last_error
DWORD GetModuleFileNameW(void* h_module, WCHAR* lp_filename, DWORD n_size);  // system_windows$get_module_file_name_w$extern_import
void* GetStdHandle(DWORD n_std_handle);  // system_windows$get_std_handle$extern_import
void GetSystemTimePreciseAsFileTime(struct _FILETIME* lp_system_time_as_file_time);  // system_windows$get_system_time_precise_as_file_time
DWORD GetTempPathW(DWORD n_buffer_length, WCHAR* lp_buffer);  // system_windows$get_temp_path_w$extern_import
bool MoveFileExW(const WCHAR* lp_existing_file_name, const WCHAR* lp_new_file_name, DWORD dw_flags);  // system_windows$move_file_ex_w
int32_t MultiByteToWideChar(UINT code_page, DWORD dw_flags, const char* lp_multi_byte_str, int32_t cb_multi_byte, WCHAR* lp_wide_char_str, int32_t cch_wide_char);  // system_windows$multi_byte_to_wide_char$extern_import
bool PeekNamedPipe(void* h_named_pipe, void* lp_buffer, DWORD n_buffer_size, void* lp_bytes_read, DWORD* lp_total_bytes_avail, void* lp_bytes_left_this_message);  // system_windows$peek_named_pipe$extern_import
bool QueryPerformanceCounter(void* lp_performance_count);  // system_windows$query_performance_counter$extern_import
bool QueryPerformanceFrequency(void* lp_frequency);  // system_windows$query_performance_frequency$extern_import
bool ReadFile(void* h_file, void* lp_buffer, DWORD n_number_of_bytes_to_read, DWORD* lp_number_of_bytes_read, void* lp_overlapped);  // system_windows$read_file$extern_import
bool RemoveDirectoryW(const WCHAR* lp_path_name);  // system_windows$remove_directory_w
bool SetConsoleMode(void* console_handle, DWORD mode);  // system_windows$set_console_mode$extern_import
bool SetCurrentDirectoryW(const WCHAR* lp_path_name);  // system_windows$set_current_directory_w
bool SetEnvironmentVariableW(const WCHAR* lp_name, const WCHAR* lp_value);  // system_windows$set_environment_variable_w
bool SetEnvironmentVariableW(const WCHAR* lp_name, void* lp_value);  // system_windows$unset_environment_variable_w
bool SetFileAttributesW(const WCHAR* lp_file_name, DWORD dw_file_attributes);  // system_windows$set_file_attributes_w
DWORD SetFilePointer(void* h_file, LONG l_distance_to_move, LONG* lp_distance_to_move_high, DWORD dw_move_method);  // system_windows$set_file_pointer$extern_import
bool SetHandleInformation(void* h_object, DWORD dw_mask, DWORD dw_flags);  // system_windows$set_handle_information$extern_import
void Sleep(DWORD dw_milliseconds);  // system_windows$sleep
bool TerminateProcess(void* h_process, UINT u_exit_code);  // system_windows$terminate_process$extern_import
DWORD WaitForMultipleObjects(DWORD n_count, const void* lp_handles, bool b_wait_all, DWORD dw_milliseconds);  // system_windows$wait_for_multiple_objects
DWORD WaitForSingleObject(void* h_handle, DWORD dw_milliseconds);  // system_windows$wait_for_single_object$extern_import
DWORD WaitForSingleObject(void* h_handle, DWORD dw_milliseconds);  // system_windows$wait_for_single_object_blocking$extern_import
int32_t WideCharToMultiByte(UINT code_page, DWORD dw_flags, const WCHAR* lp_wide_char_str, int32_t cch_wide_char, void* lp_multi_byte_str, int32_t cb_multi_byte, void* lp_default_char, void* lp_used_default_char);  // system_windows$wide_char_to_multi_byte$extern_import
bool WriteConsoleW(void* console_output, const void* buffer, DWORD number_of_chars_to_write, DWORD* number_of_chars_written, void* reserved);  // system_windows$write_console_w$extern_import
bool WriteFile(void* h_file, const void* lp_buffer, DWORD n_number_of_bytes_to_write, DWORD* lp_number_of_bytes_written, void* lp_overlapped);  // system_windows$write_file$extern_import

/* KQUEUE (system/darwin): <sys/event.h>, <sys/resource.h>, <fcntl.h> */
int32_t getrlimit(int32_t resource, struct rlimit* limit);  // system_darwin$getrlimit
int32_t kevent(int32_t kq, const struct kevent* changelist, int32_t nchanges, struct kevent* eventlist, int32_t nevents, const struct timespec* timeout);  // system_darwin$kevent
int32_t kqueue(void);  // system_darwin$kqueue
int32_t setrlimit(int32_t resource, const struct rlimit* limit);  // system_darwin$setrlimit

/* LIBC (system/libc): <stdio.h>, <stdlib.h> */
void free(void* arg0);  // system_libc$free
const char* getenv(const char* name);  // system_libc$getenv
int32_t rename(const char* old, const char* new);  // system_libc$rename

/* LIBM (std/math): <math.h> */
double acos(double x);  // std_math$acos
double asin(double x);  // std_math$asin
double atan(double x);  // std_math$atan
double atan2(double y, double x);  // std_math$atan2
double ceil(double x);  // std_math$ceil
double cos(double x);  // std_math$cos
double exp(double x);  // std_math$exp
double floor(double x);  // std_math$floor
double hypot(double x, double y);  // std_math$hypot
double log(double x);  // std_math$log
double log10(double x);  // std_math$log10
double log2(double x);  // std_math$log2
double pow(double x, double n);  // std_math$pow
double round(double x);  // std_math$round
double sin(double x);  // std_math$sin
double sqrt(double x);  // std_math$sqrt
double tan(double x);  // std_math$tan
double trunc(double x);  // std_math$trunc

/* POLL (system/posix): <poll.h> */
int32_t poll(struct pollfd* fds, nfds_t nfds, int32_t timeout);  // system_posix$poll_darwin
int32_t poll(struct pollfd* fds, nfds_t nfds, int32_t timeout);  // system_posix$poll_linux

/* RESOURCE (system/posix): <sys/resource.h> */
int32_t getrusage(int32_t who, void* usage);  // system_posix$getrusage

/* SOCKET (system/posix): <sys/socket.h>, <netinet/in.h>, <netinet/tcp.h> */
int32_t accept(int32_t fd, void* addr, void* addr_len);  // system_posix$accept
int32_t bind(int32_t fd, const void* addr, socklen_t len);  // system_posix$bind$extern_import
int32_t connect(int32_t fd, const void* addr, socklen_t len);  // system_posix$connect$extern_import
int32_t getpeername(int32_t fd, void* addr, socklen_t* len);  // system_posix$getpeername$extern_import
int32_t getsockname(int32_t fd, void* addr, socklen_t* len);  // system_posix$getsockname$extern_import
int32_t getsockopt(int32_t fd, int32_t level, int32_t optname, void* optval, socklen_t* optlen);  // system_posix$getsockopt$extern_import
int32_t listen(int32_t fd, int32_t n);  // system_posix$listen
int32_t setsockopt(int32_t fd, int32_t level, int32_t optname, const int32_t* optval, socklen_t optlen);  // system_posix$setsockopt
int32_t shutdown(int32_t fd, int32_t how);  // system_posix$shutdown
int32_t socket(int32_t domain, int32_t type_value, int32_t protocol);  // system_posix$socket

/* SPAWN (system/posix): <signal.h>, <spawn.h>, <sys/wait.h> */
int32_t kill(pid_t pid, int32_t sig);  // system_posix$kill
int32_t posix_spawn_file_actions_addchdir_np(void* file_actions, const char* path);  // system_posix$posix_spawn_file_actions_addchdir_np
int32_t posix_spawn_file_actions_addclose(void* file_actions, int32_t fd);  // system_posix$posix_spawn_file_actions_addclose
int32_t posix_spawn_file_actions_adddup2(void* file_actions, int32_t fd, int32_t newfd);  // system_posix$posix_spawn_file_actions_adddup2
int32_t posix_spawn_file_actions_destroy(void* file_actions);  // system_posix$posix_spawn_file_actions_destroy
int32_t posix_spawn_file_actions_init(void* file_actions);  // system_posix$posix_spawn_file_actions_init
int32_t posix_spawnp(pid_t* pid, const char* file, const void* file_actions, void* attrp, char** argv, char** envp);  // system_posix$posix_spawnp$extern_import
pid_t waitpid(pid_t pid, void* stat_loc, int32_t options);  // system_posix$waitpid$extern_import
pid_t waitpid(pid_t pid, void* stat_loc, int32_t options);  // system_posix$waitpid_blocking$extern_import

/* TERMINAL (system/posix): <sys/ioctl.h>, <termios.h> */
void cfmakeraw(void* termios_p);  // system_posix$cfmakeraw
int32_t ioctl(int32_t fd, uint64_t request, ...);  // system_posix$ioctl_winsize, variadic: struct winsize* ws
int32_t tcgetattr(int32_t fd, void* termios_p);  // system_posix$tcgetattr
int32_t tcsetattr(int32_t fd, int32_t optional_actions, const void* termios_p);  // system_posix$tcsetattr

/* UNISTD (system/posix): <unistd.h> */
int32_t access(const char* name, int32_t type_value);  // system_posix$access
int32_t chdir(const char* path);  // system_posix$chdir
int32_t close(int32_t fd);  // system_posix$close
const char* getcwd(void* buf, size_t size);  // system_posix$getcwd$extern_import
pid_t getpid(void);  // system_posix$getpid
int32_t isatty(int32_t fd);  // system_posix$isatty
off_t lseek(int32_t fd, off_t offset, int32_t whence);  // system_posix$lseek
int32_t pipe(void* pipedes);  // system_posix$pipe
ssize_t read(int32_t fd, void* buf, size_t nbytes);  // system_posix$read$extern_import
ssize_t readlink(const char* path, void* buf, size_t len);  // system_posix$readlink$extern_import
int32_t rmdir(const char* path);  // system_posix$rmdir
int32_t symlink(const char* from, const char* to);  // system_posix$symlink
int64_t sysconf(int32_t name);  // system_posix$sysconf
int32_t unlink(const char* name);  // system_posix$unlink
ssize_t write(int32_t fd, const void* buf, size_t nbyte);  // system_posix$write$extern_import

/* VADER_RUNTIME (system/runtime): vader.h */
void vader_end_on_broken_pipe(void);  // system_runtime$vader_end_on_broken_pipe
const char* vader_environ_entry(int64_t index);  // system_runtime$vader_environ_entry
int32_t vader_last_errno(void);  // system_runtime$vader_last_errno
int32_t vader_resolve(const char* host, uint8_t* out, int64_t capacity);  // system_runtime$vader_resolve$extern_import

/* VADER_RUNTIME (system/windows): vader.h */
int64_t vader_console_read(void* buf, int64_t max);  // system_windows$vader_console_read
bool vader_overlapped_pipe(void* read_end, void* write_end);  // system_windows$vader_overlapped_pipe$extern_import
int64_t vader_pipe_read(void* pipe, void* buf, int64_t len);  // system_windows$vader_pipe_read$extern_import
void* vader_socket_event(int64_t socket);  // system_windows$vader_socket_event$extern_import
void vader_socket_forget(int64_t socket);  // system_windows$vader_socket_forget
bool vader_stdin_await_reader(int32_t timeout_ms);  // system_windows$vader_stdin_await_reader

/* WS2_32 (system/windows), library ws2_32: <winsock2.h> */
int32_t WSAEnumNetworkEvents(SOCKET s, void* h_event_object, void* lp_network_events);  // system_windows$wsa_enum_network_events$extern_import
int32_t WSAEventSelect(SOCKET s, void* h_event_object, int32_t l_network_events);  // system_windows$wsa_event_select$extern_import
SOCKET WSASocketW(int32_t af, int32_t type_value, int32_t protocol, void* lp_protocol_info, GROUP g, DWORD dw_flags);  // system_windows$wsa_socket_w
int32_t WSAStartup(WORD w_version_requested, void* lp_wsa_data);  // system_windows$wsa_startup
SOCKET accept(SOCKET s, void* addr, void* addrlen);  // system_windows$accept
int32_t bind(SOCKET s, const void* name, int32_t namelen);  // system_windows$bind$extern_import
int32_t closesocket(SOCKET s);  // system_windows$closesocket
int32_t connect(SOCKET s, const void* name, int32_t namelen);  // system_windows$connect$extern_import
int32_t getpeername(SOCKET s, void* name, void* namelen);  // system_windows$getpeername$extern_import
int32_t getsockname(SOCKET s, void* name, void* namelen);  // system_windows$getsockname$extern_import
int32_t getsockopt(SOCKET s, int32_t level, int32_t optname, void* optval, void* optlen);  // system_windows$getsockopt$extern_import
int32_t listen(SOCKET s, int32_t backlog);  // system_windows$listen
int32_t recv(SOCKET s, void* buf, int32_t len, int32_t flags);  // system_windows$recv$extern_import
int32_t send(SOCKET s, const void* buf, int32_t len, int32_t flags);  // system_windows$send$extern_import
int32_t setsockopt(SOCKET s, int32_t level, int32_t optname, const int32_t* optval, int32_t optlen);  // system_windows$setsockopt
int32_t shutdown(SOCKET s, int32_t how);  // system_windows$shutdown
