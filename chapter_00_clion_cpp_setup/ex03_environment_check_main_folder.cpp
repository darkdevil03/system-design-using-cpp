#include <cstdlib>
#include <iostream>

static_assert(__cplusplus >= 202002L, "C++20 or newer is required.");

int main() {
    std::cout << "Root-level C++ environment check\n";

#if defined(__clang__)
    std::cout << "Compiler: Clang " << __clang_version__ << '\n';
#elif defined(__GNUC__)
    std::cout << "Compiler: GCC " << __VERSION__ << '\n';
#elif defined(_MSC_VER)
    std::cout << "Compiler: MSVC " << _MSC_VER << '\n';
#else
    std::cout << "Compiler: unknown\n";
#endif

    std::cout << "C++ standard value: " << __cplusplus << '\n';
    std::cout << "C++20 is ready.\n";
    return EXIT_SUCCESS;
}
