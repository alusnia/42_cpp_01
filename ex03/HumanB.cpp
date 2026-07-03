//
// Created by alusnia on 2.07.2026.
//

#include "HumanB.hpp"

#include <iostream>

HumanB::HumanB(const std::string& name) : _name(name), _weapon(NULL)
{

}

void HumanB::setWeapon(Weapon&weapon)
{
	_weapon = &weapon;
}

void HumanB::attack()
{
	std::string weaponType;

	if (_weapon == NULL)
		weaponType = "bare hands";
	else
		weaponType = _weapon->getType();
	std::cout << _name << " attacks with their " << weaponType << std::endl;
}
