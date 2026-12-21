*This project has been created by grhaddad as part of the 42 curriculum.*

# cpp04

cpp04 introduces subtype polymorphism, abstract classes, and interfaces. It covers virtual functions, virtual destructors, deep copies of owned resources, pure virtual functions, and interface-style classes.

## Exercises

| Exercise | Description |
| --- | --- |
| `ex00` | Implements `Animal`, `Dog`, and `Cat` with a virtual `makeSound()`, plus `WrongAnimal` and `WrongCat` to show what happens without `virtual`. |
| `ex01` | Adds a `Brain` (100 ideas) owned by each `Dog` and `Cat`, with deep copies and deletion through `Animal*`. |
| `ex02` | Makes `Animal` abstract with a pure virtual `makeSound()`, so it can no longer be instantiated. |
| `ex03` | Implements the `AMateria`, `ICharacter`, and `IMateriaSource` interfaces with `Ice`, `Cure`, `Character`, and `MateriaSource`. |

## Instructions

```bash
cd ex00
make
./animals
```

The executables are `animals` (ex00), `brain` (ex01), `abstract` (ex02), and `materia` (ex03).

Run `make clean`, `make fclean`, or `make re` in the exercise directory as needed. To check for leaks:

```bash
valgrind --leak-check=full ./brain
```

## Resources

- [cppreference.com](https://en.cppreference.com/w/cpp/language/polymorphic)
- [cppreference.com: abstract classes](https://en.cppreference.com/w/cpp/language/abstract_class)
- Official cpp04 subject
