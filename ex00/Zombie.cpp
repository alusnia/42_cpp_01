
#include "Zombie.hpp"

#include <iostream>
#include <ostream>

Zombie::Zombie(const std::string &name) : _name(name)
{

}

Zombie::~Zombie()
{
	std::cout << _name << " is decomposing..." << std::endl;
}


void Zombie::announce() const
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..."<< std::endl;
}
