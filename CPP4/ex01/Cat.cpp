#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal()
{
	_type = "Cat";
	_brain = new Brain();
	std::cout << "Cat Default Constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	_brain = new Brain(*(other._brain));
	std::cout << "Cat Copy Constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "Cat Copy Assignment Operator called" << std::endl;
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat Destructor called" << std::endl;
	delete _brain;
}

void Cat::makeSound() const
{
	std::cout << "Cat meows" << std::endl;
}

const std::string& Cat::getIdea(int index) const
{
	return _brain->getIdea(index);
}

void Cat::setIdea(const std::string& idea, int index)
{
	_brain->setIdea(idea, index);
}
