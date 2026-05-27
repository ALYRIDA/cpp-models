#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern()
{}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{}


AForm* createShrubbery(const std::string& target)
{
	return new ShrubberyCreationForm(target);
}

AForm* createRobotomy(const std::string& target)
{
    return new RobotomyRequestForm(target);
}

AForm* createPresidential(const std::string& target)
{
    return new PresidentialPardonForm(target);
}


AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
	std::string forms[3] = {
		"shrubbery creation" ,
		"robotomy request" ,
		"presidential pardon"
	};
	AForm* (*creators[3])(const std::string&) = {
		&createShrubbery,
		&createRobotomy,
		&createPresidential
	};
	for (int i = 0; i < 3; i++)
	{
		if (name == forms[i])
		{
			std::cout << "Intern creates " << name << std::endl;
			return creators[i](target);
		}
	}

	std::cout << "Intern couldn't find form: " << name << std::endl;
	return NULL;
}
