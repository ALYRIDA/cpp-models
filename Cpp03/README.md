# CPP Module 03

*This project has been created as part of the 42 curriculum by aareslan.*

## Description

CPP Module 03 introduces **inheritance** in C++. The project demonstrates object-oriented programming through creating multiple classes that inherit from a base class, exploring polymorphism, constructor/destructor chaining, and function overriding.

**Exercises:**
- **ex00**: Base `ClapTrap` class with attack, damage, and repair mechanics
- **ex01**: `ScavTrap` derived class with enhanced stats and Gate keeper mode
- **ex02**: `FragTrap` derived class with different stats and high five feature
- **ex03**: `DiamondTrap` demonstrating the **diamond problem** and virtual inheritance

---

## Instructions

### Compilation & Execution

```bash
cd ex00  # or ex01, ex02, ex03
make
./ex00   # or ./ex01, ./ex02, ./ex03
```

**Cleaning:**
- `make clean` - Remove object files
- `make fclean` - Remove objects and executable
- `make re` - Recompile from scratch

**Compilation flags:** `-Wall -Wextra -Werror -std=c++98`

---

## Class Specifications

| Class | HP | Energy | Attack Damage | Special Feature |
|-------|-----|--------|---------------|----------------|
| ClapTrap | 10 | 10 | 0 | Base class |
| ScavTrap | 100 | 50 | 20 | `guardGate()` |
| FragTrap | 100 | 100 | 30 | `highFivesGuys()` |
| DiamondTrap | 100 | 50 | 30 | `whoAmI()` |

**Common functions:** `attack()`, `takeDamage()`, `beRepaired()`

---

## Key Concepts

### Inheritance Hierarchy
```
        ClapTrap
       /        \
   ScavTrap   FragTrap
       \        /
      DiamondTrap
```

### Virtual Inheritance (ex03)
Solves the diamond problem by ensuring only one instance of the base class:
```cpp
class ScavTrap : virtual public ClapTrap
class FragTrap : virtual public ClapTrap
```

### Constructor/Destructor Order
- **Creation**: Base → Derived
- **Destruction**: Derived → Base

---

## Resources

### Documentation & Tutorials
- [C++ Reference - Inheritance](https://www.geeksforgeeks.org/cpp/inheritance-in-c/)
- [GeeksforGeeks - Namespaces](https://www.geeksforgeeks.org/cpp/namespace-in-c/)

### AI Usage

AI tools were used **only for learning**, not code generation:

**What I learned:**
- OOP concepts: inheritance, polymorphism, diamond problem
- C++98 syntax for virtual inheritance
- **From GeeksforGeeks**: Understanding namespaces and the difference between `cout` and `std::cout`
  - `std::cout` explicitly specifies the standard namespace
  - Using `std::` prevents naming conflicts and is better practice
- Best practices for initialization lists

**What AI was NOT used for:**
- Writing implementation code
- Designing class hierarchy
- Solving exercises
- Making design decisions

All code was written independently after understanding concepts through resources like GeeksforGeeks and AI explanations.

---

## Notes

- Strict C++98 standard compliance
- `std::` prefix used consistently (no `using namespace std;`)
- Stack allocation only (no dynamic memory)
- Actions require energy points and hit points > 0

---

**Author:** aareslan - 42 Student  
*Last updated: February 2, 2026*