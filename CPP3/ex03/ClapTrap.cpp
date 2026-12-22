#include "ClapTrap.hpp"
#include <iostream>
#include <climits>

ClapTrap::ClapTrap() : _name("default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "Default ClapTrap Constructor called for " << _name << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap Constructor called for " << _name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : _name(other._name), _hitPoints(other._hitPoints), _energyPoints(other._energyPoints), _attackDamage(other._attackDamage)
{
	std::cout << "ClapTrap Copy Constructor called for " << _name << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	if (this != &other)
	{
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	std::cout << "ClapTrap Copy Assignment operator called for " << _name << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap Destructor called for " << _name << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " is unable to attack because it has no hitPoints left." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " is unable to attack because it has no energyPoints left." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _name << " attacks " << target << " for " << _attackDamage << " points of damage !" << std::endl;
	std::cout << "The attack uses 1 energy point. " << _name << " has " << --_energyPoints << " energy points left." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << _name << " is unable to be repaired because it has no hitPoints left." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << _name << " is unable to be repaired because it has no energyPoints left." << std::endl;
		return ;
	}
	std::cout << _name << " is repaired for " << amount << " hitPoints." << std::endl;
	if (UINT_MAX - _hitPoints > amount)
		_hitPoints += amount;
	else
		_hitPoints = UINT_MAX;
	std::cout << _name << " now has " << _hitPoints << " hitPoints !" << std::endl;
	std::cout << "The repair uses 1 energy point. " << _name << " has " << --_energyPoints << " energy pointsleft." << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << _name << " already has no hitPoints left." << std::endl;
		return ;
	}
	std::cout << _name << " takes " << amount << " points of damage." << std::endl;
	if (amount > _hitPoints)
		_hitPoints = 0;
	else
		_hitPoints -= amount;
	std::cout << _name << " has " << _hitPoints << " hitPoints left." << std::endl;
}