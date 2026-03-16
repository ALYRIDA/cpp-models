#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int	main()
{
	{
		Weapon club("crude spiked club");
		
		HumanA bob("Aly", club);
		bob.attack();
		club.setType("some other type");
		bob.attack();
	}

	{
		Weapon club("crude spiked club");
	
		HumanB jim("Jad");
		jim.attack();
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type");
		jim.attack();
	}
	return 0;
}