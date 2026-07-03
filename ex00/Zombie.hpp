#ifndef CPP_MODULE_01_ZOMBIE_HPP
#define CPP_MODULE_01_ZOMBIE_HPP
#include <string>

class Zombie
{
public:
	explicit Zombie(const std::string &name);
	~Zombie();
	void announce() const;

private:
	std::string _name;
};

#endif //CPP_MODULE_01_ZOMBIE_HPP
