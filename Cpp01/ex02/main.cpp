#include <iostream>
#include <string>

int main()
{
	std::string brain = "HI THIS IS BRAIN";

	std::string*	brainPTR = &brain;
	std::string&	brainREF = brain;

	// print addresses
	std::cout << &brain << std::endl;
	std::cout << brainPTR << std::endl;
	std::cout << &brainREF << std::endl;

	// Print values
	std::cout << brain << std::endl;
	std::cout << *brainPTR << std::endl;
	std::cout << brainREF << std::endl;

	return 0;
}
