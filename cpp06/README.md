*This project has been created as part of the 42 curriculum by aareslan.*

## Description

C++ Module 06 is a project focused on understanding type casting in C++. It covers three essential exercises that demonstrate different casting mechanisms and their proper usage in real-world scenarios.

The module teaches:
- **Exercise 00**: Type detection and `static_cast` for scalar conversions
- **Exercise 01**: Pointer serialization using `reinterpret_cast`
- **Exercise 02**: Polymorphic type identification with `dynamic_cast`

Each exercise highlights when and how to use the appropriate C++ casting mechanism safely and effectively.

## Instructions

### Compilation

All exercises use C++98 standard with strict compilation flags:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

### Building

Navigate to each exercise directory and run `make`:

```bash
cd ex00 && make && ./convert 42.0f
cd ex01 && make && ./serializer
cd ex02 && make && ./identify
```

### Cleaning

```bash
make clean
make fclean
make re
```

## Resources

- **GeeksforGeeks** - Type Casting in C++
  - Static Cast: https://www.geeksforgeeks.org/static_cast-in-cpp/
  - Dynamic Cast: https://www.geeksforgeeks.org/dynamic_cast-in-cpp/
  - Reinterpret Cast: https://www.geeksforgeeks.org/reinterpret_cast-in-cpp/

- **cppreference.com** - C++ Reference Documentation
  - Comprehensive guides on all four casting types
  - Polymorphism and virtual functions explanations

- **C++ Standard Library Documentation**
  - `<cmath>`: Special values (NaN, Infinity)
  - `<climits>`: Integer boundaries (INT_MIN, INT_MAX)
  - `<cfloat>`: Float properties

### AI Usage

AI was not used in the development of this project. The implementation, debugging, and code refactoring were completed through manual development and peer collaboration, ensuring deep understanding of C++ casting mechanisms and polymorphic design patterns.
