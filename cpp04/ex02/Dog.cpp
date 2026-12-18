#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal(), _brain(new Brain())
{
	type = "Dog";
	std::cout << "Dog constructor called" << std::endl;
}
Dog::Dog(const Dog& other) : Animal(other), _brain(new Brain(*other._brain))
{
	std::cout << "Dog copy constructor called" << std::endl;
}
Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	return *this;
}
Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
	delete _brain;
}
void Dog::makeSound() const
{
	std::cout << "Woof! Woof!" << std::endl;
}
std::string Dog::getIdea(int i) const
{
	return _brain->getIdea(i);
}
void Dog::setIdea(int i, const std::string& idea)
{
	_brain->setIdea(i, idea);
}
