#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>

class PhoneBook
{
	private:
	//	COMPOSITION: PhoneBook HAS 8 Contact objects
	Contact contacts[8];

	int	contactCount;	//	How many contacts stored (0-8)
	int	currentIndex;	//	Where to add next contact (0-7)

	//	Helper function to format column text
	std::string	formatColumn(const std::string &str) const;

	public:
	PhoneBook();		//	Constructor
	~PhoneBook();		//	Destructor

	void	addContact();	//	Add a new contact
	void	searchContacts();	//Display contact
};

#endif