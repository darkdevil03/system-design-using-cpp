<div align="center">

### Featured Project: [System Design Using C++](https://github.com/darkdevil03/system-design-using-cpp)

![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?style=flat&logo=cplusplus)
![CMake](https://img.shields.io/badge/CMake-4.2%2B-064F8C?style=flat&logo=cmake)

**A modular C++20 codebase for exploring object-oriented programming, SOLID principles, design patterns, and low-level system design.**

Independent, runnable programs make it easy to build, run, and debug examples in CLion.

</div>

---

## Project at a glance

| | |
| --- | --- |
| **Language** | C++20 |
| **Build system** | CMake 4.2+ |
| **Development environment** | CLion with Ubuntu 24.04 on WSL; GCC/G++, GDB, and Ninja |
| **Learning focus** | OOP, system design, SOLID, design patterns, and practical LLD |
| **Setup guide** | [Initial WSL Ubuntu Setup](initial_setup.md) |

## Contents

- [Getting started](#getting-started)
- [How the project builds](#how-the-project-builds)
- [Learning path and progress](#learning-path-and-progress)
- [Naming conventions](#naming-conventions)
- [Adding a chapter](#adding-a-chapter)

## Getting started

Open the project root in CLion and select the WSL Debug profile. Choose an executable target from the run-configuration selector, then use **Run** or **Debug**. The build directory for this profile is `cmake-build-debug`.

For tool installation, compiler and debugger paths, and optional command-line build instructions, see the [WSL setup guide](initial_setup.md). Use a separate build directory if you configure a Windows-native toolchain; never share a CMake build directory between toolchains.

## How the project builds

The root `CMakeLists.txt` recursively discovers `.cpp` files and creates a separate executable for each source containing an `int main(...)` function. New or removed sources are detected when CMake regenerates, and generated executables are written to the active build directory.

| Rule | Convention |
| --- | --- |
| **Target naming** | Relative directory path and source basename joined with underscores, e.g. `chapter_01_object_oriented_programming_ex01_abstraction` |
| **Nested source target** | Every relative directory is included, e.g. `chapter_00_clion_cpp_setup_nested_examples_ex02_recursive_discovery` |
| **Root-level source target** | The source basename without `.cpp` |
| **C++ standard** | C++20 is required; MSVC is configured to report the conforming `__cplusplus` value |

Each executable has its own entry point. Multiple programs are supported across separate source files, not by placing multiple `main()` functions in one executable.

## Learning path and progress

### Current chapters

| Chapter | Directory and examples | Progress |
| --- | --- | --- |
| **00 · CLion and C++ setup** | `chapter_00_clion_cpp_setup/` — `ex01_cpp_project_setup.cpp`, `nested_examples/ex02_recursive_discovery.cpp`, `ex03_environment_check_main_folder.cpp` | Project discovery, nested sources, and independent executable targets |
| **01 · OOP foundations** | `chapter_01_object_oriented_programming/` — `ex01_abstraction.cpp`, `ex02_encapsulation.cpp`, `ex03_inheritance.cpp`, `ex04_polymorphism.cpp` | Introductory OOP examples |
| **02 · System design foundations** | `chapter_02_system_design/` — `ex01_system_design_intro.cpp`, `ex02_system_design_overview.cpp`, `ex03_design_patterns.cpp` | Starter programs; detailed teaching examples are still in development |

An additional setup checker is located at `chapter_00_IDE_clion_cpp_check/environment_check_main_folder.cpp` and is discovered as an independent target by CMake.

### Planned chapters

This roadmap describes future learning topics, not material already implemented. Update it as examples are added.

| Chapter | Planned topics |
| --- | --- |
| `chapter_03_solid_principles` | SRP, OCP, LSP, ISP, and DIP with small C++ examples |
| `chapter_04_creational_design_patterns` | Factory Method, Abstract Factory, Builder, Prototype, and Singleton |
| `chapter_05_structural_design_patterns` | Adapter, Bridge, Composite, Decorator, Facade, Flyweight, and Proxy |
| `chapter_06_behavioral_design_patterns` | Strategy, Observer, Command, State, Iterator, and other GoF behavioral patterns |
| `chapter_07_low_level_design_cases` | Practical systems, responsibilities, relationships, and changing requirements |
| `chapter_08_machine_coding_projects` | Complete runnable exercises combining design principles and patterns |

## Naming conventions

| Item | Standard | Example |
| --- | --- | --- |
| **Chapter directory** | `chapter_NN_<topic>` in lowercase `snake_case`; use a two-digit chapter number | `chapter_01_object_oriented_programming/` |
| **Example source** | `exNN_<topic>.cpp` in lowercase `snake_case`; number examples sequentially within a chapter | `ex01_abstraction.cpp` |
| **Supporting source** | Descriptive lowercase `snake_case` filename | `environment_check.cpp` |
| **Executable target** | Relative directory path plus filename stem, joined with underscores | `chapter_01_object_oriented_programming_ex01_abstraction` |

Avoid spaces and punctuation in directory and file names so target names remain predictable and easy to use.

## Adding a chapter

1. Create a directory named `chapter_NN_<topic>` and add examples named `exNN_<topic>.cpp`.
2. Give each independently runnable program its own `main()` function.
3. Reload or regenerate the CMake project; recursive discovery creates the executable targets automatically, so no per-chapter CMake edits are needed.
4. Add the chapter and its progress to the [current chapters](#current-chapters) table and update the roadmap when appropriate.
