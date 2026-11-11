#include "Zombie.hpp"

void randomChump(std::string name)
{
	Zombie unit(name);
	unit.announce();
}