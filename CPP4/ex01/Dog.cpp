#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal()
{
	_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog Default Constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	_brain = new Brain(*(other._brain));
	std::cout << "Dog Copy Constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "Dog Copy Assignment Operator called" << std::endl;
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog Destructor called" << std::endl;
	delete _brain;
}

void Dog::makeSound() const
{
	std::cout << "Dog barks" << std::endl;
}

const std::string& Dog::getIdea(int index) const
{
	return _brain->getIdea(index);
}

void Dog::setIdea(const std::string& idea, int index)
{
	_brain->setIdea(idea, index);
}
