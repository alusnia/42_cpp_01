
#include "Zombie.hpp"

Zombie* newZombie(std::string name);
void randomChump(std::string name);

int main()
{
	Zombie* zombie = newZombie("Patient 0");
	std::string name= "Zombie_1";
	char c = '1';
	while (name != "Zombie_4")
	{
		zombie->announce();
		randomChump(name);
		name.at(7) = ++c;
	}
	delete zombie;
}
