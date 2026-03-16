#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	const Animal* animals[4];

	animals[0] = new Dog();
	animals[1] = new Cat();
	animals[2] = new Dog();
	animals[3] = new Cat();

	std::cout << "----- Sounds -----" << std::endl;
	for (int i = 0; i < 4; i++)
		animals[i]->makeSound(); // polymorphism works
	std::cout << "----- Cleanup -----" << std::endl;
	for (int i = 0; i < 4; i++)
		delete animals[i]; // virtual destructor
	return 0;
}
