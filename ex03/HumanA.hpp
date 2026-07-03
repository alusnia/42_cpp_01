#ifndef CPP_MODULE_01_HUMANA_HPP
#define CPP_MODULE_01_HUMANA_HPP
#include <string>

#include "Weapon.hpp"


class HumanA
{
	public:
		HumanA(std::string name, Weapon& weapon);
		void attack();

	private:
		std::string _name;
		Weapon& _weapon;
};


#endif //CPP_MODULE_01_HUMANA_HPP
