#include "ScavTrap.hpp"
#include <climits>
#include <iostream>

int	main(void)
{
	std::cout << "Hello and welcome to the ScavTrap program !" << std::endl << std::endl;
	std::cout << "A ScavTrap is a ClapTrap robot with a name, 100 hitpoints, 50 energy points and 20 attack damage" << std::endl;
	std::cout << "It does the same as a ClapTrap but it attacks differentely and can be in Gate Keeper mode." << std::endl;
	std::cout << "The following sections are tests for the ScavTrap class" << std::endl << std::endl;

	std::cout << "ScavTrap class test sections are :" << std::endl << std::endl << "Construction, Copy and assignment, Polymorphism, Damage and repair, Energy, Dead robot, Overflow, GuardGate function and Destruction" << std::endl << std::endl;
	std::cout << "Construction : " << std::endl << std::endl;

	ClapTrap fred("Fred");
	ScavTrap alan("Alan");
	ScavTrap ben("Ben");
	ScavTrap chris;

	std::cout << std::endl <<  "Copy and assignment :" << std::endl << std::endl;
	chris = ben;
	ScavTrap daniel(chris);

	std::cout << std::endl << "Polymorphism :" << std::endl << std::endl;
	ClapTrap* serena = new ScavTrap("Serena");
	serena->attack("Ben");

	std::cout << std::endl << "Damage and repair :" << std::endl << std::endl;
	fred.attack("Alan");
	alan.attack("Fred");
	alan.takeDamage(5);
	alan.beRepaired(20);

	std::cout << std::endl << "Energy :" << std::endl << std::endl;
	for (int i= 0; i < 50; i++)
		alan.attack("Ben");
	alan.beRepaired(1);

	std::cout << std::endl << "Dead Robot :" << std::endl << std::endl;
	ScavTrap zombie("Zombie");
	zombie.takeDamage(100);
	zombie.takeDamage(1);
	zombie.beRepaired(1);
	zombie.attack("Ben");

	std::cout << std::endl << "Overflow :" << std::endl << std::endl;
	ben.beRepaired(UINT_MAX);
	
	std::cout << std::endl << "GuardGate function :" << std::endl << std::endl;
	ben.guardGate();
	
	std::cout << std::endl << "Destruction :" << std::endl << std::endl;
	delete serena;

	return 0;
}