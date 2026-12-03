# System Design in C++

This repository is a growing set of C++20 examples for learning object-oriented programming, low-level design, and system design. Each example is an independent program that can be built, run, and debugged from CLion.

## Development environment

The configured development environment uses CLion with Ubuntu 24.04 on WSL, the system GCC/G++ compiler, GDB, Ninja, and CMake 4.2.0. See [Initial WSL Ubuntu Setup](initial_setup.md) for installing the tools and configuring the CLion toolchain and Debug profile.

## C++ naming conventions

- Chapter directories use `chapter_NN_<topic>` in lowercase `snake_case`, where `NN` is a two-digit chapter number.
- Examples use `exNN_<topic>.cpp` in lowercase `snake_case`, with a unique, sequential two-digit example number within the chapter.
- Supporting programs use descriptive lowercase `snake_case` filenames, such as `environment_check.cpp`.
- CMake executable names for chapter sources follow `<chapter-directory>_<source-filename-without-extension>`; root-level utilities use the source filename without its extension. Keep names unique and avoid spaces or punctuation that requires special handling.

## Adding chapters

Create each new chapter as `chapter_NN_<topic>` and add its examples using the naming convention above. `CMakeLists.txt` recursively discovers `.cpp` files and creates a target for each file containing an `int main(...)` function; `CONFIGURE_DEPENDS` makes CMake detect added or removed source files when the build is regenerated. No per-chapter CMake changes are needed. Add the new chapter and its examples to this README's inventory when you create them.

## Chapter 00: CLion and C++ project setup

`chapter_00_clion_cpp_setup/` demonstrates the project setup with independent C++ programs at different directory depths. The root-level `chapter_00_clion_cpp_setup/environment_check_main_folder.cpp` reports the compiler and verifies C++20; `chapter_00_clion_cpp_setup/ex01_cpp_project_setup.cpp` and `chapter_00_clion_cpp_setup/nested_examples/ex02_recursive_discovery.cpp` demonstrate that programs in subfolders are also discovered. Each source file must have its own `main()`; CMake creates one executable per such source, so multiple program entry points are supported across files, not multiple `main()` definitions in one executable.

In CLion, open the project root and let CMake reload. Select the desired executable target in the run configuration selector, then use Run or Debug. The examples can also be built together from the active CMake profile; binaries are placed in that profile's build directory. CMake requires C++20 and enables MSVC's conforming `__cplusplus` value for the root environment check.

## Learning progress and roadmap

### Current progress

- **Chapter 00 — Setup:** CLion/CMake project discovery and independent executables at multiple directory depths are demonstrated.
- **Chapter 01 — OOP foundations:** examples for abstraction, encapsulation, inheritance, and polymorphism are present.
- **Chapter 02 — System design foundations:** starter programs for system design introduction, overview, and design patterns are present. Their detailed teaching examples and implementations are still to be developed.

### Planned chapters

The following is a learning roadmap, not a claim that the material is already implemented. Add each chapter as its examples are developed and update this progress section:

1. `chapter_03_solid_principles` — SRP, OCP, LSP, ISP, and DIP, with small C++ examples.
2. `chapter_04_creational_design_patterns` — patterns such as Factory Method, Abstract Factory, Builder, Prototype, and Singleton.
3. `chapter_05_structural_design_patterns` — patterns such as Adapter, Bridge, Composite, Decorator, Facade, Flyweight, and Proxy.
4. `chapter_06_behavioral_design_patterns` — patterns such as Strategy, Observer, Command, State, Iterator, and the remaining GoF behavioral patterns.
5. `chapter_07_low_level_design_cases` — progressively model practical systems, their responsibilities, relationships, and changing requirements.
6. `chapter_08_machine_coding_projects` — combine design principles and patterns in complete, runnable C++ exercises with tests where appropriate.

## Current chapters and programs

- Chapter 00: `chapter_00_clion_cpp_setup/` contains `ex01_cpp_project_setup.cpp` and `nested_examples/ex02_recursive_discovery.cpp`; targets are prefixed with `chapter_00_clion_cpp_setup_`.
- Chapter 1: `chapter_01_object_oriented_programming/` contains `ex01_abstraction.cpp`, `ex02_encapsulation.cpp`, `ex03_inheritance.cpp`, and `ex04_polymorphism.cpp`. The corresponding targets are prefixed with `chapter_01_object_oriented_programming_`.
- Chapter 2: `chapter_02_system_design/` contains `ex01_system_design_intro.cpp`, `ex02_system_design_overview.cpp`, and `ex03_design_patterns.cpp`. The corresponding targets are prefixed with `chapter_02_system_design_`.
- The root-level utility `chapter_00_clion_cpp_setup/environment_check_main_folder.cpp` builds as `environment_check_main_folder`.