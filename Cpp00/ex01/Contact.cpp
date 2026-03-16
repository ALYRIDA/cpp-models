#include "Contact.hpp"

//CONSTRUCTOR - Initializes a new Contact
Contact::Contact()
{
	//	Empty body is fine
	//	std::string automatically initializes to ""
}

// 	DESTRUCTOR - Cleanup when Contact is destroyed
Contact::~Contact()
{
	//	Empty body is fine
	//	Nothing to clean up
}

//	SETTER - Changes the firstName
void	Contact::setFirstName(const std::string &value)
{
	this->firstName = value;
}

void	Contact::setLastName(const std::string &value)
{
	this->lastName = value;
}

void	Contact::setNickname(const std::string &value)
{
	this->nickname = value;
}

void	Contact::setPhoneNumber(const std::string &value)
{
	this->phoneNumber = value;
}

void	Contact::setDarkestSecret(const std::string &value)
{
	this->darkestSecret = value;
}

//	GETTER - Returns the firstName
std::string Contact::getFirstName() const
{
	return this->firstName;
}

std::string Contact::getLastName() const
{
	return this->lastName;
}

std::string Contact::getNickname() const
{
	return this->nickname;
}

std::string Contact::getPhoneNumber() const
{
	return this->phoneNumber;
}

std::string Contact::getDarkestSecret() const
{
	return this->darkestSecret;
}