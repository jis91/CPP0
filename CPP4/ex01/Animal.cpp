#include "Animal.hpp"
#include <iostream>

Animal::Animal() : _type("Default")
{
	std::cout << "Animal Default Constructor called" << std::endl;
}

Animal::Animal(const Animal& other) : _type(other._type)
{
	std::cout << "Animal Copy Constructor called" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
		this->_type = other._type;
	std::cout << "Animal Copy Assignment Operator called" << std::endl;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal Destructor called" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "makeSound Called on basic Animal" << std::endl;
}

const std::string& Animal::getType() const
{
	return _type;
}