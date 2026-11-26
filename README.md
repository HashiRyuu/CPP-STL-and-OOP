# C++ STL and Object-Oriented Programming

A collection of intermediate C++ programming examples covering standard library containers, iterators, generic programming, linked data structures, operator overloading, and manual memory management.

## Topics

| Directory | Concepts |
| --- | --- |
| `stl/vectors/` | Constructors, element access, capacity, reserve, resize |
| `stl/lists/` | List construction and member functions |
| `stl/iterators/` | Iterator operations, traversal and output iterators |
| `stl/container-adaptors/` | Stack and queue |
| `stl/associative-containers/` | Maps and sets |
| `stl/algorithms/` | `std::count` and container traversal |
| `linked-lists/` | Singly and doubly linked lists, node pointers, cleanup |
| `templates/` | Function and class templates |
| `object-oriented/` | Dynamic arrays, subscript operators, friend functions, arithmetic operators, and the Rule of Three |

The three dynamic-array variants and two pair implementations are kept in separate directories because they have different interfaces and demonstrate different techniques.

## Build

Requires a C++17 compiler and CMake 3.16 or later.

```sh
cmake -S . -B build
cmake --build build
```

The build defines 19 independent executable examples and two static-library targets. On Linux/macOS, for example:

```sh
./build/singly_linked_list
./build/rule_of_three
./build/VectorConstructors
```

With a multi-configuration generator such as Visual Studio, executables may be in `build/Debug/` or `build/Release/`. Some demonstrations expect interactive input. The two library targets have no original driver programs.

## Verification and scope

All 21 targets built successfully with GCC in C++17 mode. Original implementations and explanatory comments are preserved; only nonbreaking spaces in `VectorConstructors.cpp` were normalized for compilation. Folder names and demonstration entry-point filenames were organized, and build documentation was added.

These examples illustrate specific language and library concepts rather than a production-ready library. Some raw-pointer-owning classes omit copy control; some array operations assume valid indices and sufficient capacity. Compilation does not establish memory safety or full runtime correctness.

The collection includes learning examples of unverified authorship. Preserve existing attribution and confirm permission before publishing or redistributing code that is not yours.
