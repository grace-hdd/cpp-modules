#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal(), _brain(new Brain())
{
	type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
}
Cat::Cat(const Cat& other) : Animal(other), _brain(new Brain(*other._brain))
{
	std::cout << "Cat copy constructor called" << std::endl;
}
Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	return *this;
}
Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
	delete _brain;
}
void Cat::makeSound() const
{
	std::cout << "Meow!" << std::endl;
}
std::string Cat::getIdea(int i) const
{
	return _brain->getIdea(i);
}
void Cat::setIdea(int i, const std::string& idea)
{
	_brain->setIdea(i, idea);
}
