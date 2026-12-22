#include "DiamondTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap(): ClapTrap("default_clap_name"), ScavTrap(), FragTrap(), _name("default")
{
	_energyPoints = 50;
	std::cout << "Default DiamondTrap constructor called for " << _name << std::endl;
}

DiamondTrap::DiamondTrap(const std::string& name) : ClapTrap(name + "_clap_name"), ScavTrap(), FragTrap(), _name(name)
{
	_energyPoints = 50;
	std::cout << "DiamondTrap constructor called for " << _name << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other) : ClapTrap(other), ScavTrap(other), FragTrap(other), _name(other._name)
{
	std::cout << "DiamondTrap Copy Constructor called for " << _name << std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called for " << _name << std::endl;	
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_name = other._name;
	}
	std::cout << "DiamondTrap Copy assignment operator called for " << _name << std::endl;
	return *this;
}

void DiamondTrap::whoAmI()
{
	std::cout << "Hello I am a ClapTrap and a DiamondTrap. I have a name for each of them :" << std::endl;
	std::cout << "My ClapTrap name is " << ClapTrap::_name << std::endl;
	std::cout << "My DiamondTrap name is " << _name << std::endl;
}

void DiamondTrap::attack(const std::string& target)
{
	ScavTrap::attack(target);
}