
#include "Zombie.hpp"

#include <iostream>
#include <ostream>

Zombie::Zombie()
{

}

Zombie::~Zombie()
{
	std::cout << _name << " is decomposing..." << std::endl;
}

void Zombie::setName(const std::string& name)
{
	_name = name;
}

void Zombie::announce() const
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..."<< std::endl;
}
