#ifndef HUMANB_HPP
#define HUMANB_HPP
#include "Weapon.hpp"
#include <string>
#include <cstddef>  //Required for NULL in C++98 (cannot use nullptr, only in C++11)

class HumanB
{
	private :
		const std::string _name;
		Weapon *_weapon;
	public :
		HumanB(const std::string &name);
		void setWeapon(Weapon &weapon);
		void attack();
};
#endif