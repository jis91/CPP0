#include "DiamondTrap.hpp"
#include <iostream>
#include <climits>

int main(void)
{
	std::cout << "Hello and welcome to the DiamondTrap program !" << std::endl << std::endl;
	std::cout << "A DiamondTrap is a ClapTrap, ScavTrap and FragTrap robot." << std::endl;
	std::cout << "It has a ClapTrap name and a DiamondTrap name, FragTrap hitpoints, ScavTrap energy points and FragTrap attack damage" << std::endl;
	std::cout << "It uses ScavTrap attack function and it can say both its DiamondTrap and ClapTrap names." << std::endl << "It also has ScavTrap and FragTrap special functions guardGate() and highFiveGuys()" << std::endl;
	std::cout << "The following sections are tests for the DiamondTrap class" << std::endl << std::endl;

	std::cout << "DiamondTrap class test sections are :" << std::endl << std::endl << "Construction, Copy and assignment, Polymorphism, Damage and repair," << std::endl << "Energy, Dead robot, Overflow, whoAmI and other special functions, and Destruction" << std::endl << std::endl;
	std::cout << "Construction : " << std::endl << std::endl;

	DiamondTrap alpha("alpha");
	DiamondTrap beta;

	std::cout << std::endl <<  "Copy and assignment :" << std::endl << std::endl;
	DiamondTrap gamma(alpha);
	beta = gamma;

	std::cout << std::endl << "Polymorphism :" << std::endl << std::endl;
	ClapTrap* omega = new DiamondTrap("Omega");

	std::cout << std::endl << "Damage and repair :" << std::endl << std::endl;
	omega->attack("Alpha");
	alpha.attack("Omega");
	omega->takeDamage(30);
	omega->beRepaired(20);

	std::cout << std::endl << "Energy :" << std::endl << std::endl;
	for (int i= 0; i < 50; i++)
		alpha.attack("Omega");
	alpha.beRepaired(1);

	std::cout << std::endl << "Dead Robot :" << std::endl << std::endl;
	DiamondTrap zombie("Zombie");
	zombie.takeDamage(100);
	zombie.takeDamage(1);
	zombie.beRepaired(1);
	zombie.attack("Alpha");

	std::cout << std::endl << "Overflow :" << std::endl << std::endl;
	omega->beRepaired(UINT_MAX);

	std::cout << std::endl << "Who Am I function : " << std::endl << std::endl;
	alpha.whoAmI();
	beta.whoAmI();
	gamma.whoAmI();

	std::cout << std::endl << "Special functions guardGate() and highFiveGuys() :" << std::endl << std::endl;
	alpha.guardGate();
	alpha.highFivesGuys();

	std::cout << std::endl << "Destruction :" << std::endl << std::endl;
	delete omega;

	return 0;
}