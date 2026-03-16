#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie()
{
	//	name empty by default
}

Zombie::~Zombie()
{
	std::cout << "Zombie " << name << " is destroyed" << std::endl;
}

void	Zombie::setName(const std::string& name)
{
	this->name = name;
}

void	Zombie::announce() const
{
	std::cout << name << ":BraiiiiiiinnnzzzZ..." << std::endl;
}