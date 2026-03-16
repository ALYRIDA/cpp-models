#include "PhoneBook.hpp"
#include <iostream>

int	main()
{
	//	CREATE the PhoneBook object
	PhoneBook myPhoneBook;

	std::string command;

	std::cout << "\n=== Welcome to My Awesome PhoneBook ===\n";
	std::cout << "Available command:\n";
	std::cout << "	ADD		- Add a new contact\n";
	std::cout << "	SEARCH	- Display all contacts\n";
	std::cout << "	EXIT	- Quit the program\n\n";

	//	Main program loop
	while (true)
	{
		std::cout << "Enter command: ";
		//	Read user input
		if (!std::getline(std::cin, command))
			break ;	//	Exit if EOF (Ctrl+D)
		
		//	Check command and call appropriate method
		if (command == "ADD")
		{
			myPhoneBook.addContact();
		}
		else if (command == "SEARCH")
		{
			myPhoneBook.searchContacts();
		}
		else if (command == "EXIT")
		{
			std::cout << "Exiting PhoneBook. Goodbye!\n";
			break ;
		}
		else
		{
			std::cout << "Invalid command! Use ADD, SEARCH, or EXIT.\n";
		}
	}
	return 0;
}