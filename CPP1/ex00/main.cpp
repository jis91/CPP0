#include "Zombie.hpp"
#include <iostream>

int main(void)
{
	std::cout << "---RandomChump named Igor---" << std::endl;
	randomChump("Igor");
	std::cout << "---newZombie named Donald---" << std::endl;
	Zombie* Donald = newZombie("Donald");
	Donald->announce();
	Zombie* Paul = NULL;
	{
		std::cout << "---inner block Bob on the stack Paul on the heap---" << std::endl;
		Zombie Bob("Bob");
		Bob.announce();
		Paul = new Zombie("Paul");
		Paul->announce();
	}
	std::cout << "Donald and Paul are still alive" << std::endl;
	Donald->announce();
	Paul->announce();
	delete Paul;
	delete Donald;
}