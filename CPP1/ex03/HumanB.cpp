#include "HumanB.hpp"
#include <iostream>
HumanB::HumanB(const std::string &name) : _name(name), _weapon(NULL)
{	
}

void HumanB::attack()
{
	if (_weapon == NULL)
		std::cout << _name << " has no weapon so he attacks with his fists" << std::endl;
	else
		std::cout << _name << " attacks with their " << _weapon->getType() << std::endl;
}

void HumanB::setWeapon(Weapon &weapon)
{
	_weapon = &weapon;
}