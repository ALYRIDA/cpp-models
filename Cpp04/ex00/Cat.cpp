#include "Cat.hpp"

Cat::Cat()
{
	type = "Cat";
	std::cout << "cat constructed" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "Cat copied" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	Animal::operator=(other);
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destroyed" << std::endl;
}

void	Cat::makeSound() const
{
	std::cout << "MEOWW!" << std::endl;
}