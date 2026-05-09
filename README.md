# CPP Modules 00–04

<div align="center">

![C++](https://img.shields.io/badge/C++-98-blue?style=for-the-badge&logo=cplusplus)
![42](https://img.shields.io/badge/42-Project-black?style=for-the-badge)
![OOP](https://img.shields.io/badge/Object--Oriented-Programming-purple?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)

</div>

A collection of C++ projects from the 42 curriculum focused on Object-Oriented Programming, memory management, inheritance, polymorphism, abstract classes, and interfaces.

These modules were developed using the C++98 standard and progressively introduce core software engineering concepts through practical exercises.

---

## 🧠 What I Learned

Working through CPP00–CPP04 helped me build a strong foundation in:

- Object-Oriented Programming
- Classes and encapsulation
- Constructors and destructors
- Orthodox Canonical Form
- Dynamic memory allocation
- References and pointers
- Operator overloading
- Inheritance
- Multiple inheritance
- Runtime polymorphism
- Abstract classes
- Interfaces through pure abstract classes
- Deep copies and memory ownership
- Clean class design in C++98

---

## 📚 Module Overview

| Module | Main Focus | Key Concepts |
|---|---|---|
| **CPP00** | C++ basics | namespaces, classes, member functions, stdio streams, static, const |
| **CPP01** | Memory and references | allocation, pointers, references, switch statements |
| **CPP02** | Operator overloading | Orthodox Canonical Form, fixed-point numbers, comparison/arithmetic operators |
| **CPP03** | Inheritance | base/derived classes, constructor chaining, multiple inheritance |
| **CPP04** | Polymorphism | virtual functions, abstract classes, interfaces, deep copies |

---

## ⚙️ Exercises

### CPP00 — Basics of C++

Introduced the transition from C to C++ through simple class-based programs.

- `Megaphone` — command-line text transformation
- `PhoneBook` — small contact manager using classes
- `Account` — class reconstruction from header/tests/logs

Key topics:
- Basic classes
- Member functions
- Encapsulation
- I/O streams
- Static members

---

### CPP01 — Memory Allocation and References

Focused on memory behavior, object lifetime, references, pointers, and file manipulation.

- `Zombie` — stack vs heap allocation
- `Zombie Horde` — dynamic array allocation
- `Brain` — pointers and references
- `Weapon / HumanA / HumanB` — references vs pointers
- `Sed is for losers` — file parsing and replacement
- `Harl` — pointers to member functions and switch filtering

Key topics:
- `new` / `delete`
- References
- Pointers
- File streams
- Pointers to member functions

---

### CPP02 — Orthodox Canonical Form and Operators

Built a fixed-point number class while applying canonical class design and operator overloading.

- `Fixed` class implementation
- Integer and floating-point conversion
- Comparison operators
- Arithmetic operators
- Increment/decrement operators
- `min` / `max` static functions
- BSP point-in-triangle logic

Key topics:
- Orthodox Canonical Form
- Copy constructor
- Copy assignment operator
- Operator overloading
- Fixed-point arithmetic

---

### CPP03 — Inheritance

Explored class inheritance through a small hierarchy of combat-style robot classes.

- `ClapTrap`
- `ScavTrap`
- `FragTrap`
- `DiamondTrap`

Key topics:
- Inheritance
- Constructor/destructor chaining
- Method overriding
- Multiple inheritance
- Diamond inheritance problem

---

### CPP04 — Polymorphism, Abstract Classes and Interfaces

Focused on runtime polymorphism, virtual destructors, abstract classes, deep copies, and interface-like design.

- `Animal`, `Dog`, `Cat`
- `WrongAnimal`, `WrongCat`
- `Brain` class with deep copy behavior
- Abstract `Animal` class
- Materia system with:
  - `AMateria`
  - `Ice`
  - `Cure`
  - `Character`
  - `MateriaSource`
  - interfaces through pure abstract classes

Key topics:
- Virtual functions
- Virtual destructors
- Abstract classes
- Pure virtual functions
- Interfaces
- Deep copies
- Memory ownership

---

## 🛠 Technologies

- C++
- C++98
- Makefile
- Unix/Linux
- Object-Oriented Programming

---

## 🚀 Compilation

Each exercise contains its own Makefile.

```bash
make
```

To clean object files:

```bash
make clean
```

To remove all generated files:

```bash
make fclean
```

To rebuild:

```bash
make re
```

---

## 🧩 Core Concepts

### Object-Oriented Programming
- Encapsulation
- Abstraction
- Inheritance
- Polymorphism

### Memory Management
- Stack vs heap allocation
- Constructors and destructors
- Deep copies
- Ownership responsibility

### C++ Design
- Orthodox Canonical Form
- Operator overloading
- Abstract classes
- Interface-like architecture in C++98

---

## 📚 Key Challenges

- Moving from procedural C to Object-Oriented C++
- Managing object lifetime correctly
- Avoiding shallow copies and memory leaks
- Understanding inheritance and constructor order
- Implementing polymorphic behavior safely
- Designing clean classes under C++98 constraints

---

## 👤 Author

- João Muñoz
