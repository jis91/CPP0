#include "Harl.hpp"
#include <iostream>

int main(void)
{
	const int nbTest = 5;
	const int nbComplaint = 4;
	const std::string valid_complaint[nbComplaint] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	const std::string invalid_complaint[nbTest] = {"SDEBUG", "INFO ", "WAR", "Error", ""};
	int i = 0;
	Harl harl;

	std::cout << "Tests on valid complaints 'DEBUG', 'INFO', 'WARNING' and 'ERROR'" << std::endl << std::endl;
	while (i < nbComplaint)
	{
		harl.complain(valid_complaint[i]);
		i++;
	}
	std::cout << "Tests on invalid complaints 'SDEBUG', 'INFO ', 'WAR', 'Error' and ''" << std::endl << std::endl;
	i = 0;
	while (i < nbTest)
	{
		std::cout << "Test on: " << "'" << invalid_complaint[i] << "'" << std::endl;
		harl.complain(invalid_complaint[i]);
		i++;
	}

}