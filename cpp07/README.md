# CPP Module 07 - Templates

*This project has been created as part of the 42 curriculum by aareslan.*

## Description

This project introduces **C++ templates** - a powerful feature for writing generic, type-safe code that works with any data type.

**Goal:** Learn to create reusable template functions and classes that maintain type safety while avoiding code duplication.

**Overview:**
- **ex00**: Generic template functions (`swap`, `min`, `max`)
- **ex01**: Template function to iterate over arrays with callbacks
- **ex02**: Template Array class with Orthodox Canonical Form

## Instructions

### Compilation
```bash
cd ex00 && make
cd ex01 && make
cd ex02 && make
```

### Execution
```bash
./whatever    # ex00
./iter        # ex01
./Array       # ex02
```

### Cleanup
```bash
make fclean   # Remove executables and object files
make re       # Rebuild
```

## Resources

- [GeeksForGeeks - C++ Templates](https://www.geeksforgeeks.org/templates-cpp/)
- [GeeksForGeeks - Template Functions](https://www.geeksforgeeks.org/function-templates-in-c/)
- [GeeksForGeeks - Template Classes](https://www.geeksforgeeks.org/class-templates-in-c/)

**AI Usage:** AI was used for code generation and optimization of template implementations, ensuring proper const-correctness and exception handling in the Array class.
