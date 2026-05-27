#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
: AForm("PresidentialPardonForm", 25, 5), target("default")
{
    std::cout << "[Pardon] A new pardon form has been created...\n";
}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target)
: AForm("PresidentialPardonForm", 25, 5), target(target)
{
    std::cout << "[Pardon] Presidential request for \"" 
              << target << "\" has been registered...\n";
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
: AForm(other), target(other.target)
{
    std::cout << "[Pardon] Copying a presidential request...\n";
}

PresidentialPardonForm&
PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
    if (this != &other)
        target = other.target;

    AForm::operator=(other);

    std::cout << "[Pardon] Updating presidential request...\n";
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "[Pardon] A pardon form has been destroyed...\n";
}

void PresidentialPardonForm::executeAction() const
{
    std::cout << "👑 " << target
              << " has been pardoned by Zaphod Beeblebrox.\n";
}
