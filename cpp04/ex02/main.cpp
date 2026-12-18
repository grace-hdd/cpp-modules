#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
	// Animal a; // doesn't compile, Animal is abstract
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	j->makeSound();
	i->makeSound();
	delete j;
	delete i;

	std::cout << "--- array ---" << std::endl;
	Animal* animals[4];
	for (int k = 0; k < 4; k++)
	{
		if (k < 2)
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}
	for (int k = 0; k < 4; k++)
		delete animals[k];

	std::cout << "--- deep copy ---" << std::endl;
	Dog dog;
	dog.setIdea(0, "eat");
	Dog copy(dog);
	dog.setIdea(0, "sleep");
	std::cout << "dog: " << dog.getIdea(0) << ", copy: " << copy.getIdea(0) << std::endl;
	return 0;
}
