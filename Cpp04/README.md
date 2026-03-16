# C++ Module 04 - Subtype Polymorphism, Abstract Classes, and Interfaces

*This project has been created as part of the 42 curriculum by aareslan.*

## Description

This module focuses on fundamental object-oriented programming concepts in C++, specifically **polymorphism**, **abstract classes**, and **interfaces**. The project is divided into three exercises that progressively build understanding of these concepts:

- **Exercise 00 (Polymorphism)**: Introduction to virtual functions and polymorphic behavior, demonstrating how derived classes can override base class methods and the importance of virtual destructors.

- **Exercise 01 (Deep Copy and Brain)**: Implementation of deep copy semantics with dynamic memory allocation. Each `Dog` and `Cat` object contains a `Brain` object allocated on the heap, requiring proper copy constructors and assignment operators to avoid memory leaks and shallow copies.

- **Exercise 02 (Abstract Classes)**: Transformation of the `Animal` class into an abstract class using pure virtual functions, preventing direct instantiation of the base class while maintaining polymorphic behavior through derived classes.

The project emphasizes proper memory management, the canonical form (Orthodox Canonical Class Form), and understanding the differences between shallow and deep copying in C++.

## Instructions

### Prerequisites
- A C++ compiler supporting C++98 standard (g++, clang++)
- Make

### Compilation

Each exercise can be compiled independently:

```bash
# For Exercise 00
cd ex00
make

# For Exercise 01
cd ex01
make

# For Exercise 02
cd ex02
make
```

The Makefile uses the following flags:
- `-Wall -Wextra -Werror` (all warnings treated as errors)
- `-std=c++98` (C++98 standard compliance)

### Execution

After compilation, run the executable:

```bash
# From each exercise directory
./animal
```

### Cleaning

To remove object files:
```bash
make clean
```

To remove object files and executables:
```bash
make fclean
```

To recompile everything:
```bash
make re
```

## Project Structure

```
cpp04/
├── ex00/          # Polymorphism basics
│   ├── Animal.*   # Base class with virtual functions
│   ├── Dog.*      # Derived class
│   ├── Cat.*      # Derived class
│   ├── WrongAnimal.* # Example without virtual destructor
│   ├── WrongCat.*    # Demonstrates issues with non-virtual functions
│   └── main.cpp
├── ex01/          # Deep copy with Brain
│   ├── Animal.*   # Base class
│   ├── Brain.*    # Brain class with 100 ideas
│   ├── Dog.*      # Dog with Brain* member
│   ├── Cat.*      # Cat with Brain* member
│   └── main.cpp
└── ex02/          # Abstract classes
    ├── Animal.*   # Abstract base class (pure virtual)
    ├── Brain.*    # Brain class
    ├── Dog.*      # Concrete derived class
    ├── Cat.*      # Concrete derived class
    └── main.cpp
```

## Key Concepts Implemented

### Virtual Functions and Polymorphism
- Virtual destructors to ensure proper cleanup of derived classes
- Virtual methods for polymorphic behavior
- Pure virtual functions for abstract classes

### Memory Management
- Dynamic memory allocation with `new` and `delete`
- Deep copy implementation in copy constructors
- Assignment operator overloading with proper memory handling
- Memory leak prevention (verified with valgrind)

### Orthodox Canonical Class Form
Each class implements:
- Default constructor
- Copy constructor
- Assignment operator
- Destructor

### Abstract Classes
- Pure virtual functions (`= 0`)
- Prevention of base class instantiation
- Mandatory override in derived classes

## Resources

### Documentation and References
- [GeeksforGeeks - C++ Polymorphism](https://www.geeksforgeeks.org/polymorphism-in-c/)
- [GeeksforGeeks - Virtual Functions](https://www.geeksforgeeks.org/virtual-function-cpp/)
- [GeeksforGeeks - Pure Virtual Functions](https://www.geeksforgeeks.org/pure-virtual-functions-and-abstract-classes/)
- [GeeksforGeeks - Copy Constructor](https://www.geeksforgeeks.org/copy-constructor-in-cpp/)
- [GeeksforGeeks - Deep Copy vs Shallow Copy](https://www.geeksforgeeks.org/shallow-copy-and-deep-copy-in-c/)
- [C++ Reference Documentation](https://en.cppreference.com/)

### Use of AI
No AI tools were used in the development of this project. All learning and implementation were done through traditional resources, primarily GeeksforGeeks tutorials and documentation, along with hands-on experimentation and debugging.

## Testing

Each exercise includes test cases in `main.cpp` that demonstrate:

- **ex00**: Polymorphic behavior, virtual vs non-virtual destructors
- **ex01**: Array of animals, deep copy verification, memory leak testing
- **ex02**: Abstract class behavior, polymorphism with pure virtual functions

To check for memory leaks (recommended):
```bash
valgrind --leak-check=full ./animal
```

Expected output: "All heap blocks were freed -- no leaks are possible"

## Notes

- All code follows the C++98 standard as required by 42
- Proper memory management is critical - all `new` operations have corresponding `delete` operations
- Virtual destructors are essential when working with polymorphism to prevent memory leaks
- Deep copy ensures each object has its own independent data, preventing issues with shared resources

---

**Project Completion Date**: February 2026  
**42 School - C++ Module 04**
