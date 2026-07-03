#ifndef CPP_MODULE_01_ZOMBIE_HPP
#define CPP_MODULE_01_ZOMBIE_HPP
#include <string>

class Zombie
{
public:
	Zombie();
	~Zombie();
	void announce() const;
	void setName( const std::string &name );

private:
	std::string _name;
};


#endif //CPP_MODULE_01_ZOMBIE_HPP
