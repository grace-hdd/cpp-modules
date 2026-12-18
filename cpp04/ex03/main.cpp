#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include <iostream>

int main()
{
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter* me = new Character("me");

	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter* bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	std::cout << "--- my tests ---" << std::endl;
	if (src->createMateria("fire") == NULL)
		std::cout << "fire doesn't exist" << std::endl;

	me->use(2, *bob);
	me->use(-1, *bob);
	me->use(10, *bob);

	tmp = src->createMateria("ice");
	me->equip(tmp);
	me->unequip(2);
	me->use(2, *bob);
	delete tmp;

	Character a("a");
	a.equip(src->createMateria("cure"));
	Character b(a);
	b.use(0, *bob);
	Character c("c");
	c = a;
	c.use(0, *bob);

	delete bob;
	delete me;
	delete src;
	return 0;
}
