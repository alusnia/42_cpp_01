#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int main ()
{
	std::string name = "Horde_1";
	char c = '1';
	int n = 2;
	while (c != '4')
	{
		Zombie* horde = zombieHorde( n, name );
		for (int i = 0; i < n; i++)
		{
			horde[i].announce();
		}
		delete[] horde;
		name.at(6) = ++c;
		n *= 2;
	}
	return 0;
}