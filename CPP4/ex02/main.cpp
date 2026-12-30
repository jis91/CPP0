#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main(void)
{
	std::cout << "Hello and welcome to the Abstract Animal program !" << std::endl << std::endl;

	std::cout << "First let's make an array of 10 Animals : half Dogs half Cats" << std::endl << std::endl;
	// Following comments will not compile because of abstract Animal class
	//Animal a;
	//Animal* a = new Animal();
	Animal* animals[10];
	int i = 0;
	while (i < 5)
	{
		animals[i] = new Dog();
		i++;
	}
	while (i < 10)
	{
		animals[i] = new Cat();
		i++;
	}
	std::cout << std::endl << "Let's make them bark or meow to show it works with an array of animals too" << std::endl << std::endl;
	i = 0;
	while (i < 10)
	{
		animals[i]->makeSound();
		i++;
	}
	std::cout << std::endl << "Now let's destroy these animals" << std::endl << std::endl;
	i = 0;
	while(i < 10)
	{
		delete animals[i];
		i++;
	}
	std::cout << std::endl << "Now let's make a Dog and a Cat and set their ideas" << std::endl << std::endl;
	Dog dog;
	Cat cat;
	i = 0;
	while (i < 100)
	{
		dog.setIdea("I am a Dog ! Wouf !", i);
		cat.setIdea("I am a Cat, Meow !", i);
		i++;
	}
	std::cout << std::endl << "Dog thinks : " << dog.getIdea(0) << std::endl;
	std::cout << "Cat thinks : " << cat.getIdea(0) << std::endl;

	std::cout << std::endl << "let's test with out of range index for ideas" << std::endl << std::endl;
	dog.getIdea(100);
	cat.setIdea("I am a secret idea", -1);

	std::cout << std::endl << "Let's now test with copies of Dogs and Cats" << std::endl << std::endl;
	Dog copy_dog(dog);
	Cat copy_cat(cat);
	std::cout << std::endl << "Let's test the operator= with an assigned dog and cat to test the brain" << std::endl << std::endl;
	Dog assigned_dog;
	assigned_dog = dog;
	Cat assigned_cat;
	assigned_cat = cat;
	std::cout << std::endl << "Let's check they have the same ideas" << std::endl << std::endl;
	std::cout << "Copy Dog thinks : " << copy_dog.getIdea(0) << std::endl;
	std::cout << "Copy Cat thinks : " << copy_cat.getIdea(0) << std::endl;
	std::cout << "Assigned Dog thinks : " << assigned_dog.getIdea(0) << std::endl;
	std::cout << "Assigned Cat thinks : " << assigned_cat.getIdea(0) << std::endl;
	std::cout << std::endl << "Let's change the copies and assigned animals idea and show that it doesn't affect the original" << std::endl << std::endl;
	copy_dog.setIdea("I am a FRAUD ! I'm not a real dog, only a copy", 0);
	copy_cat.setIdea("I am a FRAUD ! I'm not a real cat, only a copy", 0);
	assigned_dog.setIdea("I was assigned ! I'm not the only dog", 0);
	assigned_cat.setIdea("I was assigned ! I'm not the only cat", 0);
	std::cout << "Dog thinks : " << dog.getIdea(0) << std::endl;
	std::cout << "Cat thinks : " << cat.getIdea(0) << std::endl;
	std::cout << "Copy Dog thinks : " << copy_dog.getIdea(0) << std::endl;
	std::cout << "Copy Cat thinks : " << copy_cat.getIdea(0) << std::endl;
	std::cout << "Assigned Dog thinks : " << assigned_dog.getIdea(0) << std::endl;
	std::cout << "Assigned Cat thinks : " << assigned_cat.getIdea(0) << std::endl;

	std::cout << std::endl << "End of tests now starts destruction in this order : CAT/DOG -> BRAIN -> ANIMAL" << std::endl;
	std::cout << "assigned_cat -> assigned_dog -> copy_cat -> copy_dog -> cat -> dog" << std::endl << std::endl;
	return (0);
}