/* CLOCK (system/posix): <time.h> */
int32_t clock_gettime(int32_t clock_id, void* ts);  // system_posix$sys_clock_gettime
int32_t nanosleep(const void* req, void* rem);  // system_posix$sys_nanosleep

/* DARWIN (system/darwin): <mach-o/dyld.h>, <mach/mach.h> */
int32_t _NSGetExecutablePath(void* buf, void* size);  // system_darwin$ns_get_executable_path$extern_import
uint32_t mach_task_self(void);  // system_darwin$mach_task_self
int32_t task_info(uint32_t task, uint32_t flavor, void* info, void* count);  // system_darwin$task_info$extern_import

/* ENVIRONMENT (system/posix): <stdlib.h> */
int32_t setenv(const char* name, const char* value, int32_t overwrite);  // system_posix$sys_setenv
int32_t unsetenv(const char* name);  // system_posix$sys_unsetenv

/* FILE_SYSTEM (system/posix): <dirent.h>, <fcntl.h>, <stdlib.h>, <sys/stat.h> */
int32_t chmod(const char* path, uint32_t mode);  // system_posix$sys_chmod
int32_t closedir(void* dir);  // system_posix$sys_closedir$extern_import
int32_t fcntl(int32_t fd, int32_t cmd, ...);  // system_posix$sys_fcntl, variadic: int32_t arg
int32_t mkdir(const char* path, uint32_t mode);  // system_posix$sys_mkdir
int32_t open(const char* path, int32_t flags, ...);  // system_posix$sys_open, variadic: int32_t mode
void* opendir(const char* path);  // system_posix$sys_opendir$extern_import
void* readdir(void* dir);  // system_posix$sys_readdir$extern_import
void* realpath(const char* path, void* resolved);  // system_posix$sys_realpath

/* KERNEL32 (system/windows), library kernel32: <windows.h> */
bool CloseHandle(void* h_object);  // system_windows$close_handle$extern_import
bool CopyFileW(const WCHAR* lp_existing_file_name, const WCHAR* lp_new_file_name, bool b_fail_if_exists);  // system_windows$copy_file_w
bool CreateDirectoryW(const WCHAR* lp_path_name, void* lp_security_attributes);  // system_windows$create_directory_w
void* CreateFileW(const WCHAR* lp_file_name, DWORD dw_desired_access, DWORD dw_share_mode, void* lp_security_attributes, DWORD dw_creation_disposition, DWORD dw_flags_and_attributes, void* h_template_file);  // system_windows$create_file_w$extern_import
bool CreatePipe(void* h_read_pipe, void* h_write_pipe, void* lp_pipe_attributes, DWORD n_size);  // system_windows$create_pipe$extern_import
bool CreateProcessW(void* lp_application_name, WCHAR* lp_command_line, void* lp_process_attributes, void* lp_thread_attributes, bool b_inherit_handles, DWORD dw_creation_flags, void* lp_environment, const WCHAR* lp_current_directory, struct _STARTUPINFOW* lp_startup_info, struct _PROCESS_INFORMATION* lp_process_information);  // system_windows$create_process_w$extern_import
bool DeleteFileW(const WCHAR* lp_file_name);  // system_windows$delete_file_w
bool FindClose(void* h_find_file);  // system_windows$find_close$extern_import
void* FindFirstFileW(const WCHAR* lp_file_name, void* lp_find_file_data);  // system_windows$find_first_file_w$extern_import
bool FindNextFileW(void* h_find_file, void* lp_find_file_data);  // system_windows$find_next_file_w$extern_import
bool FlushConsoleInputBuffer(void* console_input);  // system_windows$flush_console_input_buffer$extern_import
DWORD GetActiveProcessorCount(WORD group_number);  // system_windows$get_active_processor_count
bool GetConsoleMode(void* console_handle, DWORD* mode);  // system_windows$get_console_mode$extern_import
bool GetConsoleScreenBufferInfo(void* console_output, struct _CONSOLE_SCREEN_BUFFER_INFO* console_screen_buffer_info);  // system_windows$get_console_screen_buffer_info$extern_import
DWORD GetCurrentDirectoryW(DWORD n_buffer_length, WCHAR* lp_buffer);  // system_windows$get_current_directory_w
DWORD GetCurrentProcessId(void);  // system_windows$get_current_process_id
DWORD GetEnvironmentVariableW(const WCHAR* lp_name, WCHAR* lp_buffer, DWORD n_size);  // system_windows$get_environment_variable_w
bool GetExitCodeProcess(void* h_process, DWORD* lp_exit_code);  // system_windows$get_exit_code_process$extern_import
bool GetFileAttributesExW(const WCHAR* lp_file_name, int32_t f_info_level_id, struct _WIN32_FILE_ATTRIBUTE_DATA* lp_file_information);  // system_windows$get_file_attributes_ex_w
DWORD GetFileAttributesW(const WCHAR* lp_file_name);  // system_windows$get_file_attributes_w
bool GetFileInformationByHandle(void* h_file, struct _BY_HANDLE_FILE_INFORMATION* lp_file_information);  // system_windows$get_file_information_by_handle$extern_import
bool GetFileInformationByHandleEx(void* h_file, int32_t file_information_class, struct _FILE_ATTRIBUTE_TAG_INFO* lp_file_information, DWORD dw_buffer_size);  // system_windows$get_file_information_by_handle_ex$extern_import
bool GetFileSizeEx(void* h_file, void* lp_file_size);  // system_windows$get_file_size_ex$extern_import
DWORD GetFileType(void* h_file);  // system_windows$get_file_type$extern_import
DWORD GetFinalPathNameByHandleW(void* h_file, WCHAR* lpsz_file_path, DWORD cch_file_path, DWORD dw_flags);  // system_windows$get_final_path_name_by_handle_w$extern_import
DWORD GetLastError(void);  // system_windows$get_last_error
DWORD GetModuleFileNameW(void* h_module, WCHAR* lp_filename, DWORD n_size);  // system_windows$get_module_file_name_w
void* GetStdHandle(DWORD n_std_handle);  // system_windows$get_std_handle$extern_import
void GetSystemTimePreciseAsFileTime(struct _FILETIME* lp_system_time_as_file_time);  // system_windows$get_system_time_precise_as_file_time
DWORD GetTempPathW(DWORD n_buffer_length, WCHAR* lp_buffer);  // system_windows$get_temp_path_w
bool MoveFileExW(const WCHAR* lp_existing_file_name, const WCHAR* lp_new_file_name, DWORD dw_flags);  // system_windows$move_file_ex_w
int32_t MultiByteToWideChar(UINT code_page, DWORD dw_flags, const char* lp_multi_byte_str, int32_t cb_multi_byte, WCHAR* lp_wide_char_str, int32_t cch_wide_char);  // system_windows$multi_byte_to_wide_char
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
DWORD WaitForSingleObject(void* h_handle, DWORD dw_milliseconds);  // system_windows$wait_for_single_object$extern_import
DWORD WaitForSingleObject(void* h_handle, DWORD dw_milliseconds);  // system_windows$wait_for_single_object_blocking$extern_import
int32_t WideCharToMultiByte(UINT code_page, DWORD dw_flags, const WCHAR* lp_wide_char_str, int32_t cch_wide_char, void* lp_multi_byte_str, int32_t cb_multi_byte, void* lp_default_char, void* lp_used_default_char);  // system_windows$wide_char_to_multi_byte
bool WriteConsoleW(void* console_output, const void* buffer, DWORD number_of_chars_to_write, DWORD* number_of_chars_written, void* reserved);  // system_windows$write_console_w$extern_import
bool WriteFile(void* h_file, const void* lp_buffer, DWORD n_number_of_bytes_to_write, DWORD* lp_number_of_bytes_written, void* lp_overlapped);  // system_windows$write_file$extern_import

/* LIBC (system/libc): <stdio.h>, <stdlib.h> */
void free(void* p);  // system_libc$sys_free
const char* getenv(const char* name);  // system_libc$sys_getenv
int32_t rename(const char* from, const char* to);  // system_libc$sys_rename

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
int32_t poll(struct pollfd* fds, uint64_t nfds, int32_t timeout_ms);  // system_posix$sys_poll_one

/* RESOURCE (system/posix): <sys/resource.h> */
int32_t getrusage(int32_t who, void* usage);  // system_posix$sys_getrusage

/* SOCKET (system/posix): <netinet/in.h>, <sys/socket.h> */
int32_t accept(int32_t fd, void* address, void* length);  // system_posix$sys_accept
int32_t bind(int32_t fd, const void* address, uint32_t length);  // system_posix$sys_bind
int32_t connect(int32_t fd, const void* address, uint32_t length);  // system_posix$sys_connect
int32_t getpeername(int32_t fd, void* address, void* length);  // system_posix$sys_getpeername$extern_import
int32_t getsockname(int32_t fd, void* address, void* length);  // system_posix$sys_getsockname$extern_import
int32_t getsockopt(int32_t fd, int32_t level, int32_t name, void* value, void* length);  // system_posix$sys_getsockopt$extern_import
int32_t listen(int32_t fd, int32_t backlog);  // system_posix$sys_listen
int32_t setsockopt(int32_t fd, int32_t level, int32_t name, const int32_t* value, uint32_t length);  // system_posix$sys_setsockopt
int32_t shutdown(int32_t fd, int32_t how);  // system_posix$sys_shutdown
int32_t socket(int32_t domain, int32_t kind, int32_t protocol);  // system_posix$sys_socket

/* SPAWN (system/posix): <signal.h>, <spawn.h>, <string.h>, <sys/wait.h> */
int32_t kill(int32_t pid, int32_t sig);  // system_posix$sys_kill
int32_t posix_spawn_file_actions_addchdir_np(void* actions, const char* path);  // system_posix$sys_spawn_actions_addchdir
int32_t posix_spawn_file_actions_addclose(void* actions, int32_t fd);  // system_posix$sys_spawn_actions_addclose
int32_t posix_spawn_file_actions_adddup2(void* actions, int32_t fd, int32_t newfd);  // system_posix$sys_spawn_actions_adddup2
int32_t posix_spawn_file_actions_destroy(void* actions);  // system_posix$sys_spawn_actions_destroy
int32_t posix_spawn_file_actions_init(void* actions);  // system_posix$sys_spawn_actions_init
int32_t posix_spawnp(void* pid, const char* file, const void* actions, void* attrp, const void* argv, const void* envp);  // system_posix$sys_posix_spawnp$extern_import
void* strdup(const char* s);  // system_posix$sys_strdup
int32_t waitpid(int32_t pid, void* status, int32_t options);  // system_posix$sys_waitpid$extern_import
int32_t waitpid(int32_t pid, void* status, int32_t options);  // system_posix$sys_waitpid_blocking$extern_import

/* TERMINAL (system/posix): <sys/ioctl.h>, <termios.h> */
void cfmakeraw(void* buf);  // system_posix$sys_cfmakeraw
int32_t ioctl(int32_t fd, uint64_t request, ...);  // system_posix$sys_ioctl_winsize, variadic: struct winsize* ws
int32_t tcgetattr(int32_t fd, void* buf);  // system_posix$sys_tcgetattr
int32_t tcsetattr(int32_t fd, int32_t action, const void* buf);  // system_posix$sys_tcsetattr

/* UNISTD (system/posix): <unistd.h> */
int32_t access(const char* path, int32_t mode);  // system_posix$sys_access
int32_t chdir(const char* path);  // system_posix$sys_chdir
int32_t close(int32_t fd);  // system_posix$sys_close
void* getcwd(void* buf, int64_t size);  // system_posix$sys_getcwd
int32_t getpid(void);  // system_posix$sys_getpid
int32_t isatty(int32_t fd);  // system_posix$sys_isatty
int64_t lseek(int32_t fd, int64_t offset, int32_t whence);  // system_posix$sys_lseek
int32_t pipe(void* fds);  // system_posix$sys_pipe
int64_t read(int32_t fd, void* buf, int64_t count);  // system_posix$sys_read
int64_t readlink(const char* path, void* buf, int64_t size);  // system_posix$sys_readlink
int32_t rmdir(const char* path);  // system_posix$sys_rmdir
int32_t symlink(const char* target, const char* link);  // system_posix$sys_symlink
int64_t sysconf(int32_t name);  // system_posix$sys_sysconf
int32_t unlink(const char* path);  // system_posix$sys_unlink
int64_t write(int32_t fd, const void* buf, int64_t count);  // system_posix$sys_write

/* VADER_RUNTIME (system/posix): vader.h */
const char* vader_dirent_name(void* ent);  // system_posix$dirent_name
int32_t vader_dirent_type(void* ent);  // system_posix$dirent_type
void vader_end_on_broken_pipe(void);  // system_posix$sys_end_on_broken_pipe
const char* vader_environ_entry(int64_t index);  // system_posix$sys_environ_entry
int32_t vader_fstat(int32_t fd, void* out);  // system_posix$sys_fstat
int32_t vader_last_errno(void);  // system_posix$sys_last_errno
int32_t vader_resolve(const char* host, void* out, int64_t capacity);  // system_posix$sys_resolve
int32_t vader_stat(const char* path, int32_t follow_links, void* out);  // system_posix$sys_stat

/* VADER_RUNTIME (system/windows): vader.h */
int64_t vader_console_read(void* buf, int64_t max);  // system_windows$vader_console_read
const char* vader_environ_entry(int64_t index);  // system_windows$vader_environ_entry
bool vader_overlapped_pipe(void* read_end, void* write_end);  // system_windows$vader_overlapped_pipe$extern_import
int32_t vader_resolve(const char* host, uint8_t* out, int64_t capacity);  // system_windows$vader_resolve
void* vader_socket_event(int64_t socket);  // system_windows$vader_socket_event$extern_import
void vader_socket_forget(int64_t socket);  // system_windows$vader_socket_forget
bool vader_stdin_await_reader(int32_t timeout_ms);  // system_windows$vader_stdin_await_reader

/* WS2_32 (system/windows), library ws2_32: <winsock2.h> */
int32_t WSAEnumNetworkEvents(SOCKET s, void* h_event_object, void* lp_network_events);  // system_windows$wsa_enum_network_events$extern_import
int32_t WSAEventSelect(SOCKET s, void* h_event_object, int32_t l_network_events);  // system_windows$wsa_event_select$extern_import
SOCKET WSASocketW(int32_t af, int32_t type_value, int32_t protocol, void* lp_protocol_info, GROUP g, DWORD dw_flags);  // system_windows$wsa_socket_w
int32_t WSAStartup(WORD w_version_requested, void* lp_wsa_data);  // system_windows$wsa_startup
SOCKET accept(SOCKET s, void* addr, void* addrlen);  // system_windows$accept
int32_t bind(SOCKET s, const void* name, int32_t namelen);  // system_windows$bind
int32_t closesocket(SOCKET s);  // system_windows$closesocket
int32_t connect(SOCKET s, const void* name, int32_t namelen);  // system_windows$connect
int32_t getpeername(SOCKET s, void* name, void* namelen);  // system_windows$getpeername$extern_import
int32_t getsockname(SOCKET s, void* name, void* namelen);  // system_windows$getsockname$extern_import
int32_t getsockopt(SOCKET s, int32_t level, int32_t optname, void* optval, void* optlen);  // system_windows$getsockopt$extern_import
int32_t listen(SOCKET s, int32_t backlog);  // system_windows$listen
int32_t recv(SOCKET s, void* buf, int32_t len, int32_t flags);  // system_windows$recv
int32_t send(SOCKET s, const void* buf, int32_t len, int32_t flags);  // system_windows$send
int32_t setsockopt(SOCKET s, int32_t level, int32_t optname, const int32_t* optval, int32_t optlen);  // system_windows$setsockopt
int32_t shutdown(SOCKET s, int32_t how);  // system_windows$shutdown
