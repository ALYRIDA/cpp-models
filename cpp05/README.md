*This project has been created as part of the 42 curriculum by aareslan.*

## Description

This project, **cpp05**, is part of the 42 curriculum and focuses on advanced C++ concepts including exception handling, inheritance, polymorphism, and object-oriented design patterns. The project is organized into four progressive exercises that build upon each other to create a bureaucratic form management system.

### Project Overview

The project implements a bureaucratic system where:
- **Bureaucrats** have a grade (rank) and can perform actions
- **Forms** are documents that require a specific bureaucrat grade to sign and execute
- The system uses **exception handling** to manage invalid operations
- **Polymorphism** is used to create different types of forms with specialized behaviors
- An **Intern** class demonstrates the factory pattern for form creation

### Key Concepts Covered

- Custom exception classes and inheritance from `std::exception`
- Copy constructors and assignment operators
- Abstract base classes and virtual functions
- Polymorphism and method overriding
- Operator overloading (stream insertion)
- Factory pattern implementation
- Grade validation and exception throwing

---

## Instructions

### Compilation

Each exercise is self-contained with its own `Makefile`. To compile a specific exercise:

```bash
cd ex00  # or ex01, ex02, ex03
make
```

To compile all exercises:

```bash
cd ex00 && make && cd ../ex01 && make && cd ../ex02 && make && cd ../ex03 && make
```

### Cleaning Build Files

To remove compiled files from a specific exercise:

```bash
cd ex00  # or ex01, ex02, ex03
make clean
```

To remove all compiled files and executables:

```bash
cd ex00 && make fclean && cd ../ex01 && make fclean && cd ../ex02 && make fclean && cd ../ex03 && make fclean
```

### Execution

After compilation, each exercise produces an executable with the same name as the exercise folder:

```bash
./ex00
./ex01
./ex02
./ex03
```

---

## Project Structure

### Exercise 00: Bureaucrat Class
Introduces the `Bureaucrat` class with:
- Grade management (1-150 scale)
- Grade increment/decrement operations
- Custom exceptions for invalid grades (`GradeTooHighException`, `GradeTooLowException`)
- Stream insertion operator for display

**Files**: `Bureaucrat.hpp`, `Bureaucrat.cpp`, `main.cpp`

### Exercise 01: Form Class
Extends the system with a basic `Form` class:
- Form names, signature grades, and execution grades
- Bureaucrats can sign forms if their grade is high enough
- Introduction to form signing logic
- Exception handling for invalid operations

**Files**: `Form.hpp`, `Form.cpp`, `Bureaucrat.hpp`, `Bureaucrat.cpp`, `main.cpp`

### Exercise 02: Abstract Form and Specialized Forms
Implements polymorphism with an abstract `AForm` class:
- `PresidentialPardonForm` - Grants a pardon (requires high grades)
- `RobotomyRequestForm` - Performs a robotic "lobotomy" with random success
- `ShrubberyCreationForm` - Creates ASCII art shrubbery in a file
- Each form has specific execution behavior implemented via `executeAction()`
- Forms must be signed before execution

**Files**: `AForm.hpp`, `AForm.cpp`, `Bureaucrat.hpp`, `Bureaucrat.cpp`, three form header/implementation files, `main.cpp`

### Exercise 03: Intern Factory Pattern
Completes the system with an `Intern` class:
- `makeForm()` method creates appropriate form objects based on form name
- Demonstrates the factory pattern
- Allows dynamic form creation without direct instantiation

**Files**: All files from ex02 plus `Intern.hpp`, `Intern.cpp`

---

## Resources

### C++ Exception Handling
- [Exception Handling in C++](https://www.geeksforgeeks.org/exception-handling-in-cpp/)
- [Custom Exceptions in C++](https://www.geeksforgeeks.org/user-defined-custom-exception-with-multiple-inheritance-in-cpp/)
- [std::exception Class](https://www.geeksforgeeks.org/stdexception-in-cpp/)

### Object-Oriented Programming in C++
- [Classes and Objects in C++](https://www.geeksforgeeks.org/classes-objects-c/)
- [Virtual Functions in C++](https://www.geeksforgeeks.org/virtual-functions-in-cpp/)
- [Abstract Classes in C++](https://www.geeksforgeeks.org/pure-virtual-functions-and-abstract-classes/)

### Design Patterns
- [Design Patterns in C++](https://www.geeksforgeeks.org/design-patterns-in-cpp/)
- [Factory Pattern in C++](https://www.geeksforgeeks.org/design-patterns-in-cpp/)
- [Polymorphism and Virtual Functions](https://www.geeksforgeeks.org/polymorphism-in-cpp/)

### Additional References
- [Operator Overloading in C++](https://www.geeksforgeeks.org/operator-overloading-in-cpp/)
- [Copy Constructor in C++](https://www.geeksforgeeks.org/copy-constructor-in-c/)
- [Assignment Operator Overloading in C++](https://www.geeksforgeeks.org/assignment-operator-overloading-in-c/)

### Use of AI

AI was utilized in this project for the following purposes:

1. **Code generation and template assistance**: AI helped generate boilerplate code for constructors, copy constructors, and assignment operators across multiple classes, ensuring consistency with the Orthodox Canonical Form.

2. **Documentation and comments**: AI assisted in writing clear and comprehensive comments explaining complex concepts like exception handling, virtual functions, and the factory pattern.

3. **Error handling implementation**: AI provided guidance on implementing custom exception classes and proper error handling patterns throughout the project.

4. **Testing and debugging**: AI suggested test cases and debugging approaches for validating exception throwing and form execution logic.

The core logic, design decisions, and algorithm implementations were developed through the 42 curriculum's pedagogical approach, while AI served as a support tool for accelerating routine tasks and ensuring code consistency.

---

## Compilation Flags

The Makefiles use the following flags:
- `-Wall` - Enable all common warnings
- `-Wextra` - Enable additional warnings
- `-Werror` - Treat warnings as errors
- `-std=c++98` - Use C++98 standard (compliant with 42 requirements)

---

## Notes

- All classes follow the **Orthodox Canonical Form** (default constructor, copy constructor, assignment operator, destructor)
- The grade scale is 1 (highest) to 150 (lowest)
- Exception safety and proper resource management are enforced throughout
- The project uses virtual functions for polymorphic behavior
- Memory is properly managed with no leaks

---

## Author

**aareslan** - 42 School

