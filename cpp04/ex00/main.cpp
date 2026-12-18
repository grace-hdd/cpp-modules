#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete j;
	delete i;

	std::cout << "--- wrong animals ---" << std::endl;
	const WrongAnimal* wrong = new WrongAnimal();
	const WrongAnimal* wcat = new WrongCat();
	std::cout << wcat->getType() << " " << std::endl;
	wcat->makeSound();
	wrong->makeSound();
	delete wrong;
	delete wcat;

	std::cout << "--- copies ---" << std::endl;
	Dog dog;
	Dog dog2(dog);
	Cat cat;
	Cat cat2;
	cat2 = cat;
	dog2.makeSound();
	cat2.makeSound();
	return 0;
}
