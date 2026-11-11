#include "Zombie.hpp"
#include <iostream>

int main(void)
{
	std::cout << "Zombie Horde of 1 Zombies named Igor" << std::endl;
	Zombie *igor = zombieHorde(1, "Igor");
	igor->announce();
	std::cout << std::endl;
	std::cout << "Zombie Horde of 5 Zombies named Alan" << std::endl;
	Zombie *alan = zombieHorde(5, "Alan");
	for (int i=0; i < 5; i++)
		alan[i].announce();
	std::cout << std::endl;
	std::cout << "Zombie Horde of 0 Zombies named Paul" << std::endl;
	Zombie *paul = zombieHorde(0, "Paul");
	std::cout << "Zombies Horde of -3 Zombies named Kevin" << std::endl;
	Zombie *kevin = zombieHorde(-3, "Kevin");
	std::cout << std::endl;
	igor->announce();
	for (int i=0; i < 5; i++)
		alan[i].announce();
	delete [] igor;
	delete [] alan;
	delete [] paul;
	delete [] kevin;

}