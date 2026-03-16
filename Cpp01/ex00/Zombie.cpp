#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(const std::string& name) : name(name)
{
	std::cout << "Zombie " << this->name << " is born" << std::endl; 
}

Zombie::~Zombie()
{
	std::cout << "Zombie " << this->name << " is destroyed" << std::endl;
}

void	Zombie::announce() const
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}