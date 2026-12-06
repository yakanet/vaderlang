Set-Location C:/vader
$env:VADER_HOME = 'C:\vader'
build\vader.exe build --release tools/cimport 2>&1 | Select-Object -Last 2
$exe = Get-ChildItem tools/cimport/build -Recurse -Filter cimport.exe | Select-Object -First 1
Write-Output "exe: $($exe.FullName)"
$t = Measure-Command {
    & $exe.FullName --cc=clang --module=windows --constant=KERNEL32 '--header=<winsock2.h>' '--header=<windows.h>' '--only=accept,bind,CloseHandle,closesocket,connect,CopyFileW,CreateDirectoryW,CreateFileW,CreatePipe,CreateProcessW,DeleteFileW,FindClose,FindFirstFileW,FindNextFileW,FlushConsoleInputBuffer,GetActiveProcessorCount,GetConsoleMode,GetConsoleScreenBufferInfo,GetCurrentDirectoryW,GetCurrentProcessId,GetEnvironmentVariableW,GetExitCodeProcess,GetFileAttributesExW,GetFileAttributesW,GetFileInformationByHandle,GetFileInformationByHandleEx,GetFileSizeEx,GetFileType,GetFinalPathNameByHandleW,GetLastError,GetModuleFileNameW,getpeername,getsockname,getsockopt,GetStdHandle,GetSystemTimePreciseAsFileTime,GetTempPathW,listen,MoveFileExW,MultiByteToWideChar,PeekNamedPipe,QueryPerformanceCounter,QueryPerformanceFrequency,ReadFile,recv,RemoveDirectoryW,send,SetConsoleMode,SetCurrentDirectoryW,SetEnvironmentVariableW,SetFileAttributesW,SetFilePointer,SetHandleInformation,setsockopt,shutdown,Sleep,TerminateProcess,WaitForSingleObject,WideCharToMultiByte,WriteConsoleW,WriteFile,WSAEnumNetworkEvents,WSAEventSelect,WSASocketW,WSAStartup' --out=C:/vader/windows.gen.vader 2>&1 | Out-Host
}
Write-Output "seconds: $($t.TotalSeconds)"
