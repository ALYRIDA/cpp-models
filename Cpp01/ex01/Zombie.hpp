#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie
{
	private:
		std::string name;
	
	public:
		Zombie();	//	default constructor
		~Zombie();
	
		void	setName(const std::string& name);
		void	announce() const;
};

#endif
