#include "ClapTrap.hpp"
#include <climits>
#include <iostream>

int	main(void)
{
	std::cout << "Hello and welcome to the ClapTrap program !" << std::endl << std::endl;
	std::cout << "A ClapTrap is a robot with a name, 10 hitpoints, 10 energy points and 0 attack damage" << std::endl;
	std::cout << "It can attack, take damage and be repaired." << std::endl;
	std::cout << "The following sections are tests for the ClapTrap class" << std::endl << std::endl;
	std::cout << "The different test sections are :" << std::endl << std::endl << "Construction, Copy and assignment, Damage and repair, Energy, Dead robot, Overflow" << std::endl << std::endl;
	std::cout << "Construction : " << std::endl << std::endl;
	
	ClapTrap adam("Adam");
	ClapTrap bob("Bob");
	ClapTrap daniel("Daniel");
	ClapTrap charlie;

	std::cout << std::endl <<  "Copy and assignment :" << std::endl << std::endl;
	ClapTrap delta(charlie);
	charlie = daniel;

	std::cout << std::endl << "Damage and repair :" << std::endl << std::endl;
	adam.attack("Bob");
	bob.takeDamage(9);
	bob.beRepaired(10);
	bob.attack("charlie");
	bob.takeDamage(0);
	bob.beRepaired(0);
	std::cout << std::endl << "Energy :" << std::endl << std::endl;
	for (int i= 0; i < 10; i++)
		adam.attack("Bob");
	adam.beRepaired(1);
	std::cout << std::endl << "Dead Robot :" << std::endl << std::endl;
	ClapTrap zombie("Zombie");
	zombie.takeDamage(20);
	zombie.beRepaired(10);
	zombie.attack("Bob");
	zombie.takeDamage(1);
	std::cout << std::endl << "Overflow :" << std::endl << std::endl;
	bob.beRepaired(100);
	bob.beRepaired(UINT_MAX);
	std::cout << std::endl << "Destruction :" << std::endl << std::endl;
	return 0;
}
