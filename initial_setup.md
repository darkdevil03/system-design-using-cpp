# Initial WSL Ubuntu Setup

This guide documents the WSL Ubuntu compiler, debugger, CMake, and CLion setup used by this project. The project requires C++20 and CMake 4.2 or newer. Keep WSL build directories separate from any Windows-native toolchain build directories.

## 1. Install or open Ubuntu on WSL

If WSL and Ubuntu 24.04 are not already installed, run this from an elevated Windows PowerShell window, then finish Ubuntu's first-run username setup:

```powershell
wsl --install -d Ubuntu-24.04
```

Open the Ubuntu distribution and run the remaining commands in its terminal.

## 2. Install the compiler, debugger, and build tools

```bash
sudo apt update
sudo apt install build-essential gdb ninja-build python3-venv python3-pip
```

`build-essential` provides GCC and G++; `gdb` is the debugger and `ninja-build` provides Ninja. This project uses an isolated Python environment for CMake so its required version does not depend on Ubuntu's packaged CMake version:

```bash
python3 -m venv "$HOME/.local/venvs/cmake-4.2"
"$HOME/.local/venvs/cmake-4.2/bin/python" -m pip install --upgrade pip
"$HOME/.local/venvs/cmake-4.2/bin/python" -m pip install "cmake==4.2.0"
```

## 3. Verify the tools

```bash
gcc --version
g++ --version
gdb --version
ninja --version
"$HOME/.local/venvs/cmake-4.2/bin/cmake" --version
```

The configured project environment was verified with GCC/G++ 13.3.0, GDB 15.1, Ninja 1.11.1, and CMake 4.2.0. Package versions can vary as Ubuntu updates.

## 4. Configure the CLion WSL toolchain

In CLion, open **Settings | Build, Execution, Deployment | Toolchains** and add a WSL toolchain for the Ubuntu 24.04 distribution. Set or verify these paths inside WSL:

| Tool | Path |
| --- | --- |
| C compiler | `/usr/bin/gcc` |
| C++ compiler | `/usr/bin/g++` |
| Debugger | `/usr/bin/gdb` |
| Build tool | `/usr/bin/ninja` |
| CMake | `/home/mrdev/.local/venvs/cmake-4.2/bin/cmake` |

The CMake path above matches the configured project environment. If the Ubuntu account name differs, replace `/home/mrdev` with that account's home directory.

Then open **Settings | Build, Execution, Deployment | CMake** and add/select a Debug profile with:

- The WSL GCC toolchain configured above.
- Build type `Debug` and generator `Ninja`.
- Build directory `$PROJECT_DIR$/cmake-build-debug`.

Reload the CMake project, select an executable target, and use CLion's Run or Debug action. Use a different build directory for any Windows-native toolchain; never share one CMake build directory between WSL and Windows.

## 5. Configure and build from Ubuntu (optional)

For this project at `D:\Codex\System-Design-CPP`, its WSL path is `/mnt/d/Codex/System-Design-CPP`. Adjust the `cd` path if the project is stored elsewhere:

```bash
cd /mnt/d/Codex/System-Design-CPP
"$HOME/.local/venvs/cmake-4.2/bin/cmake" -S . -B cmake-build-debug -G Ninja \
  -DCMAKE_BUILD_TYPE=Debug \
  -DCMAKE_C_COMPILER=/usr/bin/gcc \
  -DCMAKE_CXX_COMPILER=/usr/bin/g++
"$HOME/.local/venvs/cmake-4.2/bin/cmake" --build cmake-build-debug --parallel 2
```

The root `environment_check_main_folder` executable can be run to confirm the compiler and C++ standard:

```bash
./cmake-build-debug/environment_check_main_folder
```
