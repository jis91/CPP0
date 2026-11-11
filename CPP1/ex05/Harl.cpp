#include "Harl.hpp"
#include <iostream>

void	Harl::complain(std::string level)
{
	const int nbLevels = 4;
	void (Harl::*lvl[nbLevels])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	const std::string niveau[nbLevels] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	int i = 0;
	while (i < nbLevels)
	{
		if (level == niveau[i])
		{
			(this->*lvl[i])();
			return ;
		}
		i++;
	}
	std::cout << "Unknown level of complaint. Please try again, I'm busy washing my car." << std::endl << std::endl;
}

void Harl::debug(void)
{
	std::cout << "[ DEBUG ]" << std::endl;
	std::cout << "I wash my car every day and then I fill it with diesel." << std::endl << std::endl;
}

void Harl::info(void)
{
	std::cout << "[ INFO ]" << std::endl;
	std::cout << "2.50CHF?! Last week it was 2CHF only. What is going on?" << std::endl << std::endl;
}

void Harl::warning(void)
{
	std::cout << "[ WARNING ]" << std::endl;
	std::cout << "I've been coming here for 15 years. I deserve at least a free car wash!" << std::endl 
	<< "The gas station across the street offers free coffee." << std::endl << std::endl;
}

void Harl::error(void)
{
	std::cout << "[ ERROR ]" << std::endl;
	std::cout << "These prices are unacceptable! You're a thief!" << std::endl 
	<< "Do you know who I am? I AM HARL!" << std::endl 
	<< "BRING ME YOUR MANAGER NOW!" << std::endl << std::endl;
}