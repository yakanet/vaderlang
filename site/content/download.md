## macOS

For Apple Silicon, macOS 14.4 or later.

```sh
tar -xzf vader-darwin-arm64.tar.gz
xattr -d com.apple.quarantine vader-darwin-arm64/vader
./vader-darwin-arm64/vader --version
```

The binary is not signed: `xattr` lifts the quarantine macOS puts on a downloaded file. `vader build` uses the C compiler of the Xcode command line tools (`xcode-select --install`).

To type `vader` from any folder, put this one where it will stay and add it to your `PATH`, then open a new terminal:

```sh
mv vader-darwin-arm64 ~/vader
echo 'export PATH="$HOME/vader:$PATH"' >> ~/.zshrc
```

## Linux

For x86-64, with glibc 2.34 or later (Ubuntu 22.04, Debian 12, RHEL 9 and later).

```sh
tar -xzf vader-linux-x64.tar.gz
./vader-linux-x64/vader --version
```

`vader build` uses `cc`: install gcc or clang.

To type `vader` from any folder, put this one where it will stay and add it to your `PATH`, then open a new terminal:

```sh
mv vader-linux-x64 ~/vader
echo 'export PATH="$HOME/vader:$PATH"' >> ~/.bashrc
```

A shell other than bash has its own file: `~/.zshrc` for zsh.

## Windows

For x64, Windows 10 or later.

```powershell
tar -xf vader-windows-x64.zip
.\vader-windows-x64\vader.exe --version
```

`vader build` needs a MinGW-w64 C compiler, gcc or clang; MSVC is not supported. One way to get it:

```powershell
winget install BrechtSanders.WinLibs.MCF.UCRT
```

To type `vader` from any folder, put this one where it will stay and add it to the `Path` of your account, then open a new terminal:

```powershell
Move-Item vader-windows-x64 $HOME\vader
$path = [Environment]::GetEnvironmentVariable('Path', 'User')
[Environment]::SetEnvironmentVariable('Path', "$path;$HOME\vader", 'User')
```

The same setting is in the Start menu, under "Edit environment variables for your account".

## Build from source

A C compiler is all it takes, gcc or clang: the repository holds the compiler as C, which builds the current sources in three stages.

```sh
git clone https://github.com/yakanet/vaderlang.git
cd vaderlang
bash bootstrap/build.sh --dist
dist/vader-*/vader --version
```

On Windows, with a MinGW-w64 compiler, from PowerShell:

```powershell
git clone https://github.com/yakanet/vaderlang.git
cd vaderlang
powershell -ExecutionPolicy Bypass -File bootstrap\build.ps1 -Dist
dist\vader-windows-*\vader.exe --version
```

The toolchain lands in `dist/vader-<os>-<arch>/`, the same folder an archive holds: move it and add it to your `PATH` as the tab of your system says.

## Keep the folder whole

`vader` finds its library and its C runtime in the folder beside it: move the folder, not the binary alone. If the binary has to be elsewhere, set `VADER_HOME` to the folder, on macOS and Linux in the file that sets your `PATH`:

```sh
export VADER_HOME="$HOME/vader"
```

and on Windows with `setx`, which new terminals read:

```powershell
setx VADER_HOME "$HOME\vader"
```

`vader doctor` says which folder is used.
