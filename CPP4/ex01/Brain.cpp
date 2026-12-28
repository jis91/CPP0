#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "Brain Default Constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
	if (this != &other)
		*this = other;
	std::cout << "Brain Copy Constructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	int i = 0;
	if (this != &other)
	{
		while (i < 100)
		{
			this->_ideas[i] = other._ideas[i];
			i++;
		}
	}
	return *this;
}