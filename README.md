# 42 — C++ Modules 00 to 08

> A progressive journey through C++ from the ground up — covering object-oriented design, exceptions, polymorphism, templates, type casting, and the STL.
> Created as part of the **42 School** curriculum by **aareslan**.

---

## Table of Contents

- [Overview](#overview)
- [Module Breakdown](#module-breakdown)
  - [CPP00 — Basics](#cpp00--basics)
  - [CPP01 — Memory & References](#cpp01--memory--references)
  - [CPP02 — Orthodox Canonical Form](#cpp02--orthodox-canonical-form)
  - [CPP03 — Inheritance](#cpp03--inheritance)
  - [CPP04 — Polymorphism & Abstract Classes](#cpp04--polymorphism--abstract-classes)
  - [CPP05 — Exceptions](#cpp05--exceptions)
  - [CPP06 — Type Casting](#cpp06--type-casting)
  - [CPP07 — Templates](#cpp07--templates)
  - [CPP08 — STL Containers & Iterators](#cpp08--stl-containers--iterators)
- [Build](#build)
- [Compilation Flags](#compilation-flags)
- [Key Concepts Index](#key-concepts-index)

---

## Overview

These nine modules form the C++ track of the 42 curriculum. Each module introduces new language features through focused exercises, building progressively from basic syntax to advanced design patterns.

| Module | Theme | Key Topics |
|---|---|---|
| CPP00 | Foundations | Classes, I/O, namespaces |
| CPP01 | Memory | Heap allocation, pointers, references |
| CPP02 | Orthodox Canonical Form | Operator overloading, fixed-point numbers |
| CPP03 | Inheritance | Base/derived classes, access specifiers |
| CPP04 | Polymorphism | Virtual functions, abstract classes, interfaces |
| CPP05 | Exceptions | Custom exceptions, try/catch, form system |
| CPP06 | Type Casting | static_cast, dynamic_cast, reinterpret_cast |
| CPP07 | Templates | Generic functions and classes |
| CPP08 | STL | Containers, iterators, algorithms |

All modules are compiled under **C++98** with `-Wall -Wextra -Werror`.

---

## Module Breakdown

---

### CPP00 — Basics

**Theme:** Introduction to C++ — classes, encapsulation, and standard I/O.

| Exercise | Description |
|---|---|
| ex00 | Megaphone — string manipulation and `std::toupper` |
| ex01 | PhoneBook — basic class design, user input, formatted output |
| ex02 | Account — reconstructing a class from a log file |

**Concepts:** `class`, `public/private`, constructors/destructors, `std::string`, `std::cout`, `std::cin`, member functions.

---

### CPP01 — Memory & References

**Theme:** Stack vs. heap, pointers, references, and file I/O.

| Exercise | Description |
|---|---|
| ex00 | BraiiiiiiinnnzzzZ — raw `new`/`delete`, heap objects |
| ex01 | Moar brainz — array allocation with `new[]` |
| ex02 | HI THIS IS BRAIN — pointer vs. reference |
| ex03 | Unnecessary violence — pointer-to-member |
| ex04 | Sed is for losers — file reading and writing |
| ex05 | Harl 2.0 — function pointers |
| ex06 | Harl filter — `switch` on function pointers |

**Concepts:** `new`/`delete`, `new[]`/`delete[]`, references vs. pointers, `std::ifstream`, `std::ofstream`, function pointers.

---

### CPP02 — Orthodox Canonical Form

**Theme:** Operator overloading and fixed-point arithmetic.

| Exercise | Description |
|---|---|
| ex00 | My first class in OCF — default constructor only |
| ex01 | Towards a more useful fixed-point class — constructors with conversion |
| ex02 | Now we're talking — full arithmetic and comparison operators |
| ex03 | BSP — point-in-triangle using fixed-point math |

**Concepts:** Orthodox Canonical Form (default constructor, copy constructor, assignment operator, destructor), operator overloading (`+`, `-`, `*`, `/`, `<`, `>`, `<<`), fixed-point numbers.

---

### CPP03 — Inheritance

**Theme:** Class hierarchies, access control, and method overriding.

| Exercise | Description |
|---|---|
| ex00 | ClapTrap — base class with hit points and energy |
| ex01 | ScavTrap — inherits ClapTrap, adds `guardGate()` |
| ex02 | FragTrap — inherits ClapTrap, adds `highFivesGuys()` |
| ex03 | DiamondTrap — multiple inheritance (ScavTrap + FragTrap) |

**Concepts:** `public` inheritance, constructor chaining, method overriding, multiple inheritance, diamond problem.

---

### CPP04 — Polymorphism & Abstract Classes

**Theme:** Virtual functions, pure virtual functions, and interface-based design.

```
CPP_Module_04/
├── ex00/   Animal, Dog, Cat, WrongAnimal
├── ex01/   Animal, Dog, Cat, Brain (deep copy)
├── ex02/   Abstract Animal (pure virtual)
└── ex03/   AMateria, Ice, Cure, Character, MateriaSource
```

| Exercise | Description |
|---|---|
| ex00 | Animal hierarchy — polymorphic `makeSound()` |
| ex01 | Brain class — deep vs. shallow copy with dynamic memory |
| ex02 | Abstract Animal — pure virtual `makeSound()`, no direct instantiation |
| ex03 | Materia system — interface pattern with `ICharacter` and `IMateriaSource` |

**Concepts:** `virtual`, pure virtual functions (`= 0`), abstract classes, interfaces, deep copy, `override` behavior, memory management with polymorphic types.

---

### CPP05 — Exceptions

**Theme:** Exception handling and the factory pattern in a bureaucratic system.

| Exercise | Description |
|---|---|
| ex00 | Bureaucrat — grade system (1–150) with custom exceptions |
| ex01 | Form — signable documents with grade requirements |
| ex02 | AForm — abstract form with specialized concrete forms |
| ex03 | Intern — factory pattern for dynamic form creation |

**Key classes:**

| Class | Role |
|---|---|
| `Bureaucrat` | Has a grade, can sign and execute forms |
| `AForm` | Abstract base for all forms |
| `PresidentialPardonForm` | Pardons a target (requires high grade) |
| `RobotomyRequestForm` | 50% chance robotic "surgery" |
| `ShrubberyCreationForm` | Writes ASCII trees to a file |
| `Intern` | Creates forms by name (factory pattern) |

**Concepts:** `std::exception`, custom exception classes, `try`/`catch`/`throw`, abstract base classes, factory pattern, polymorphism, grade validation.

---

### CPP06 — Type Casting

**Theme:** The four C++ cast operators and when to use each.

| Exercise | Description |
|---|---|
| ex00 | ScalarConverter — converts a literal to `char`, `int`, `float`, `double` |
| ex01 | Serializer — converts a pointer to `uintptr_t` and back |
| ex02 | Base — identifies a polymorphic type at runtime |

**Cast reference:**

| Cast | Usage |
|---|---|
| `static_cast` | Safe conversions between related types at compile time |
| `dynamic_cast` | Polymorphic downcasting at runtime (requires virtual table) |
| `reinterpret_cast` | Low-level bit reinterpretation (pointers ↔ integers) |
| `const_cast` | Add or remove `const` qualifier |

**Concepts:** `static_cast`, `dynamic_cast`, `reinterpret_cast`, `uintptr_t`, NaN/Infinity detection, RTTI (Run-Time Type Information), `<cmath>`, `<climits>`.

---

### CPP07 — Templates

**Theme:** Generic programming — writing code that works for any type.

| Exercise | Description |
|---|---|
| ex00 | `whatever` — generic `swap`, `min`, `max` functions |
| ex01 | `iter` — template function to apply a callback to every element of an array |
| ex02 | `Array<T>` — template class with bounds-checked access and Orthodox Canonical Form |

**Key ideas:**

```cpp
// Generic function
template <typename T>
void swap(T& a, T& b);

// Generic class
template <typename T>
class Array {
public:
    T& operator[](unsigned int index);
    unsigned int size() const;
    // ...
};
```

**Concepts:** `template <typename T>`, function templates, class templates, `const`-correctness, bounds checking, Orthodox Canonical Form on templated classes.

---

### CPP08 — STL Containers & Iterators

**Theme:** Using the Standard Template Library — containers, iterators, and algorithms.

| Exercise | Description |
|---|---|
| ex00 | `easyfind` — template function to locate an integer in any STL container |
| ex01 | `Span` — stores up to N integers, computes shortest and longest span |
| ex02 | `MutantStack` — extends `std::stack` to expose bidirectional iterators |

**STL containers used:**

| Container | Characteristic |
|---|---|
| `std::vector` | Dynamic array, random access |
| `std::list` | Doubly linked list, fast insert/erase |
| `std::stack` | LIFO adapter |
| `std::set` | Sorted unique elements |
| `std::map` | Sorted key-value pairs |

**Concepts:** STL iterators (`begin()`, `end()`), `std::find`, `std::sort`, `std::min_element`, `std::max_element`, container adapters, template functions with iterator ranges.

---

## Build

Each module and exercise has its own `Makefile`. The pattern is consistent across all modules:

```bash
cd CPP0X/exYY
make          # compile
make clean    # remove object files
make fclean   # remove object files and executable
make re       # fclean + make
```

To build all exercises in a module at once:

```bash
for ex in ex00 ex01 ex02 ex03; do
    cd CPP05/$ex && make && cd ../..
done
```

---

## Compilation Flags

All modules use the same strict flags:

| Flag | Purpose |
|---|---|
| `-Wall` | Enable all standard warnings |
| `-Wextra` | Enable additional warnings |
| `-Werror` | Treat every warning as an error |
| `-std=c++98` | Enforce C++98 standard (42 requirement) |

---

## Key Concepts Index

| Concept | Module |
|---|---|
| Classes, encapsulation, I/O | CPP00 |
| Heap allocation, `new`/`delete`, references | CPP01 |
| Orthodox Canonical Form, operator overloading | CPP02 |
| Inheritance, constructor chaining, diamond problem | CPP03 |
| Virtual functions, abstract classes, interfaces | CPP04 |
| Custom exceptions, `try`/`catch`, factory pattern | CPP05 |
| `static_cast`, `dynamic_cast`, `reinterpret_cast` | CPP06 |
| Function templates, class templates | CPP07 |
| STL containers, iterators, algorithms | CPP08 |

---

## Author

**aareslan** — 42 School
