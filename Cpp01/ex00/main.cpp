#include "Zombie.hpp"

Zombie*	newZombie(const std::string& name);
void	randomChump(const std::string& name);

int main()
{
	Zombie* heapZombie = newZombie("HeapZombie");
	heapZombie->announce();
	delete heapZombie;

	randomChump("StackZombie");
	return 0;
}
