#include "HumanA.hpp"
#include "HumanB.hpp"
#include "Weapon.hpp"
#include <iostream>
int main(void)
{
	std::cout << "Start of subject's main test with HumanA named Bob, weapon 'crude spiked club'" << std::endl << std::endl;
	{
	Weapon club = Weapon("crude spiked club");
	HumanA bob("Bob", club);
	bob.attack();
	club.setType("some other type of club");
	bob.attack();
	}
	std::cout << "Weapon's type was changed and Bob sees it through his reference" << std::endl;
	std::cout << std::endl << "Subject's main test with HumanB named Jim, weapon 'crude spiked club'" << std::endl << std::endl;
	{
	Weapon club = Weapon("crude spiked club");
	HumanB jim("Jim");
	jim.setWeapon(club);
	jim.attack();
	club.setType("some other type of club");
	jim.attack();
	}
	std::cout << "Same here, Weapon's type was changed, and Jim sees it through his pointer" << std::endl;
	std::cout << std::endl << "My own tests, Human B named Paul without weapon first then with Baseball Bat and Hammer" << std::endl << std::endl;
	{
		Weapon baseball_bat = Weapon("Baseball Bat");
		Weapon hammer = Weapon("Hammer");
		HumanB paul("Paul");
		paul.attack();
		paul.setWeapon(baseball_bat);
		paul.attack();
		paul.setWeapon(hammer);
		paul.attack();
		std::cout << "Paul changed Weapon, not its type. So the " << baseball_bat.getType() << " still lives" << std::endl;
	}
	std::cout << std::endl << "End of tests, thanks for trying !" << std::endl;
return 0;
}