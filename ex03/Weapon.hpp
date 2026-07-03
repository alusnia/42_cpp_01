//
// Created by alusnia on 2.07.2026.
//

#ifndef CPP_MODULE_01_WEAPON_HPP
#define CPP_MODULE_01_WEAPON_HPP
#include <string>


class Weapon
{
	public:
		Weapon();
		Weapon(const std::string& type);
		const std::string& getType() const;
		void setType(const std::string& type);

	private:
		std::string _type;
};


#endif //CPP_MODULE_01_WEAPON_HPP
