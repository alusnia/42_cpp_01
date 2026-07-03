//
// Created by alusnia on 3.07.2026.
//

#ifndef CPP_MODULE_01_HARL_HPP
#define CPP_MODULE_01_HARL_HPP
#include <string>


class Harl
{
	public:
		Harl();
		void complain(std::string level);

	private:
		void debug(void);
		void info(void);
		void warning(void);
		void error(void);
};


#endif //CPP_MODULE_01_HARL_HPP
