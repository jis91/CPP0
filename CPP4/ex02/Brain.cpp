#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "Brain Default Constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
	*this = other;
	std::cout << "Brain Copy Constructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	int i = 0;
	if (this != &other)
	{
		while (i < NUMBER_IDEAS)
		{
			this->_ideas[i] = other._ideas[i];
			i++;
		}
	}
	std::cout << "Brain Copy Assignment Operator called" << std::endl;
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain Destructor called" << std::endl;
}

const std::string& Brain::getIdea(int index) const
{
	static const std::string empty;
	if (index < 0 || index >= NUMBER_IDEAS)
	{
		std::cout << "invalid index, out of range" << std::endl;
		return empty;
	}
	return _ideas[index];
}

void Brain::setIdea(const std::string& idea, int index)
{
	if (index < 0 || index >= NUMBER_IDEAS)
	{
		std::cout << "invalid index, out of range" << std::endl;
		return ;
	}
	_ideas[index] = idea;
}
