//
// Created by alusnia on 2.07.2026.
//

#ifndef CPP_MODULE_01_HUMANB_HPP
#define CPP_MODULE_01_HUMANB_HPP
#include <string>

#include "Weapon.hpp"


class HumanB
{
	public:
		HumanB(const std::string& name);
		void attack();
		void setWeapon(Weapon& weapon);

	private:
		std::string _name;
		Weapon* _weapon;
};


#endif //CPP_MODULE_01_HUMANB_HPP
