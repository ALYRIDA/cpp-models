#include "PhoneBook.hpp"
#include <iomanip>
#include <sstream>

//	CONSTRUCTOR - Initialize PhoneBook
PhoneBook::PhoneBook()
{
	this->contactCount = 0;
	this->currentIndex = 0;
}

//	DESTRUCTOR
PhoneBook::~PhoneBook()
{
	//	Nothing to clean up
}

//	ADD CONTACT
void	PhoneBook::addContact()
{
	std::string input;

	std::cout << "\n=== Adding New Contact ===\n";

	//	Get first name
	std::cout << "Enter first name: ";
	std::getline(std::cin, input);
	if (input.empty())
	{
		std::cout << "Error: Field cannot be empty!\n";
		return ;
	}
	contacts[currentIndex].setFirstName(input);

	//	Get last name
	std::cout << "Enter last name: ";
	std::getline(std::cin, input);
	if (input.empty())
	{
		std::cout << "Error: Field cannot be empty!\n";
		return ;
	}
	contacts[currentIndex].setLastName(input);

	//	Get nickname
	std::cout << "Enter nickname: ";
	std::getline(std::cin, input);
	if(input.empty())
	{
		std::cout<< "Error: Field cannot be empty!\n";
		return ;
	}
	contacts[currentIndex].setNickname(input);

	//	Get phone number
	std::cout << "Enter phone number: ";
	std::getline(std::cin, input);
	if (input.empty())
	{
		std::cout << "Error: Field cannot be empty!\n";
		return ;
	}
	contacts[currentIndex].setPhoneNumber(input);

	//	Get darkest secret
	std::cout << "Enter darkest secret: ";
	std::getline(std::cin, input);
	if (input.empty())
	{
		std::cout << "Error: Field cannot be empty!\n";
		return ;
	}
	contacts[currentIndex].setDarkestSecret(input);
	std::cout << "Contact added successfully!\n";
	currentIndex = (currentIndex + 1) % 8;
	if (contactCount < 8)
		contactCount++;
}

//	HELPER FUNCTION - Format column text (10 chars, right-aligned, truncate with '.')
std::string	PhoneBook::formatColumn(const std::string &str) const
{
	if (str.length() > 10)
		return (str.substr(0, 9) + ".");
	return (str);
}

//	SEARCH CONTACT - Display table and prompt for index
void	PhoneBook::searchContacts()
{
	if (contactCount == 0)
	{
		std::cout << "PhoneBook is empty! Add contacts first.\n";
		return ;
	}

	std::cout << "\n=== My Contacts ===\n";

	//	Display table header
	std::cout << std::setw(10) << std::right << "Index" << "|";
	std::cout << std::setw(10) << std::right << "First Name" << "|";
	std::cout << std::setw(10) << std::right << "Last Name" << "|";
	std::cout << std::setw(10) << std::right << "Nickname" << "|" << std::endl;

	//	Display each contact in table format
	for (int i = 0; i < contactCount; i++)
	{
		std::cout << std::setw(10) << std::right << i << "|";
		std::cout << std::setw(10) << std::right << formatColumn(contacts[i].getFirstName()) << "|";
		std::cout << std::setw(10) << std::right << formatColumn(contacts[i].getLastName()) << "|";
		std::cout << std::setw(10) << std::right << formatColumn(contacts[i].getNickname()) << "|" << std::endl;
	}

	//	Prompt user for index
	std::cout << "\nEnter index to view: ";
	std::string input;
	std::getline(std::cin, input);

	//	Convert input to integer
	std::stringstream ss(input);
	int index;
	if (!(ss >> index) || !(ss.eof()))
	{
		std::cout << "Error: Invalid index!\n";
		return ;
	}

	//	Check if index is valid
	if (index < 0 || index >= contactCount)
	{
		std::cout << "Error: Index out of range!\n";
		return ;
	}

	//	Display selected contact details
	std::cout << "\nContact #" << index << ":\n";
	std::cout << "  First Name: " << contacts[index].getFirstName() << "\n";
	std::cout << "  Last Name: " << contacts[index].getLastName() << "\n";
	std::cout << "  Nickname: " << contacts[index].getNickname() << "\n";
	std::cout << "  Phone: " << contacts[index].getPhoneNumber() << "\n";
	std::cout << "  Secret: " << contacts[index].getDarkestSecret() << "\n";
}