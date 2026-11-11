#include "Zombie.hpp"
#include <iostream>

Zombie* zombieHorde( int N, std::string name )
{
	if (N < 0)
	{
		std::cerr << "Impossible to create a negative number of Zombies" << std::endl;
		return NULL;
	}
	Zombie *horde = new Zombie[N];
	for (int i=0; i < N; i++)
		horde[i].setName(name);
	return horde;
}