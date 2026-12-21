*This project has been created by grhaddad as part of the 42 curriculum.*

# 42 C++ Modules

This repository contains my implementations of the C++ modules from the 42 curriculum. The exercises introduce C++ syntax and concepts progressively, from basic input/output and classes to inheritance and polymorphism.

## Modules

| Module | Topics |
| --- | --- |
| [cpp00](./cpp00) | Namespaces, classes, member functions, streams, and basic C++ syntax |
| [cpp01](./cpp01) | Memory allocation, references, pointers, file handling, and switch statements |
| [cpp02](./cpp02) | Ad-hoc polymorphism, operator overloads, canonical forms, and fixed-point numbers |
| [cpp03](./cpp03) | Inheritance and multiple inheritance |
| [cpp04](./cpp04) | Subtype polymorphism, abstract classes, and interfaces |

## Instructions

The modules use C++98 unless stated otherwise. Each exercise has a `Makefile` that supports the standard targets:

```bash
make
make clean
make fclean
make re
```

To compile and run an exercise, enter its directory and run `make`, then execute the generated binary:

```bash
cd cpp00/ex00
make
./megaphone "shhhhh... I think the people are asleep..."
```

Each exercise uses `c++ -Wall -Wextra -Werror -std=c++98` or the equivalent flags defined in its Makefile.

## Resources

- [cppreference.com](https://en.cppreference.com/)
- [cplusplus.com](https://cplusplus.com/)
- Official 42 C++ module subjects
- C++98 standard documentation

No external AI-generated solution or implementation was used for these exercises.
