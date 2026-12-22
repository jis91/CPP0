#include "FragTrap.hpp"
#include <climits>
#include <iostream>

int	main(void)
{
	std::cout << "Hello and welcome to the FragTrap program !" << std::endl << std::endl;
	std::cout << "A FragTrap is a ClapTrap robot with a name, 100 hitpoints, 100 energy points and 30 attack damage" << std::endl;
	std::cout << "It does the same as a ClapTrap but it can request positive high fives." << std::endl;
	std::cout << "The following sections are tests for the FragTrap class" << std::endl << std::endl;

	std::cout << "FragTrap class test sections are :" << std::endl << std::endl << "Construction, Copy and assignment, Polymorphism, Damage and repair," << std::endl << "Energy, Dead robot, Overflow, HighFive function and Destruction" << std::endl << std::endl;
	std::cout << "Construction : " << std::endl << std::endl;

	FragTrap alpha("Alpha");
	FragTrap gamma;

	std::cout << std::endl <<  "Copy and assignment :" << std::endl << std::endl;
	FragTrap beta(alpha);
	gamma = beta;

	std::cout << std::endl << "Polymorphism :" << std::endl << std::endl;
	ClapTrap* omega = new FragTrap("Omega");

	std::cout << std::endl << "Damage and repair :" << std::endl << std::endl;
	omega->attack("Alpha");
	alpha.attack("Omega");
	omega->takeDamage(30);
	omega->beRepaired(20);

	std::cout << std::endl << "Energy :" << std::endl << std::endl;
	for (int i= 0; i < 100; i++)
		alpha.attack("Omega");
	alpha.beRepaired(1);

	std::cout << std::endl << "Dead Robot :" << std::endl << std::endl;
	FragTrap zombie("Zombie");
	zombie.takeDamage(100);
	zombie.takeDamage(1);
	zombie.beRepaired(1);
	zombie.attack("Alpha");

	std::cout << std::endl << "Overflow :" << std::endl << std::endl;
	omega->beRepaired(UINT_MAX);

	std::cout << std::endl << "HighFives function :" << std::endl << std::endl;
	alpha.highFivesGuys();

	std::cout << std::endl << "Destruction :" << std::endl << std::endl;
	delete omega;
	return 0;

}