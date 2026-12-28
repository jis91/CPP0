#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main(void)
{
	std::cout << "Hello and welcome to the Animal program !" << std::endl << std::endl;

	std::cout << "First let's instantiate a few Animals : " << std::endl;
	const Animal* animal = new Animal();
	const Animal* dog = new Dog();
	const Animal* cat = new Cat();
	{
		std::cout << std::endl << "We are now in an inner block, any construction will be destroyed when the inner block finishes" << std::endl;
		std::cout << "Let's use the Copy Constructor and the Copy Operator on Cats and Dogs" << std::endl;
		Dog a;
		Dog b(a);
		Dog c;
		c = a;
		Cat d;
		Cat e(d);
		Cat f;
		f = d;
		std::cout << std::endl << "Let's make them show their types and sounds" << std::endl;
		std::cout << a.getType() << " " << std::endl;
		std::cout << b.getType() << " " << std::endl;
		std::cout << c.getType() << " " << std::endl;
		std::cout << d.getType() << " " << std::endl;
		std::cout << e.getType() << " " << std::endl;
		std::cout << f.getType() << " " << std::endl;
		a.makeSound();
		b.makeSound();
		c.makeSound();
		d.makeSound();
		e.makeSound();
		f.makeSound();
		std::cout << std::endl << "End of inner block, copy animals will be destroyed here" << std::endl;		
	}
	std::cout << std::endl << "Now let's instantiate a WrongAnimal and 2 WrongCat : " << std::endl;
	const WrongAnimal* wrongAnimal = new WrongAnimal();
	const WrongAnimal* wrongCat = new WrongCat();
	WrongCat* wcat = new WrongCat();
	
	std::cout << std::endl << "Let's now take a look at each animals type" << std::endl;
	std::cout << animal->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;
	std::cout << dog->getType() << " " << std::endl;
	std::cout << wrongAnimal->getType() << " " << std::endl;
	std::cout << wrongCat->getType() << " " << std::endl;
	std::cout << wcat->getType() << " " << std::endl << std::endl;

	std::cout << "Let's now make them do a sound !" << std::endl;
	animal->makeSound();
	cat->makeSound(); //will output the cat sound!
	dog->makeSound();
	wrongAnimal->makeSound();
	wrongCat->makeSound(); //will output the wrongAnimal sound!
	wcat->makeSound(); //will output the wrongCat sound!
	std::cout << std::endl << "Let's now destroy every Animal before quitting the program" << std::endl;
	delete animal;
	delete cat;
	delete dog;
	delete wrongAnimal;
	delete wrongCat;
	delete wcat;
	return (0);
}