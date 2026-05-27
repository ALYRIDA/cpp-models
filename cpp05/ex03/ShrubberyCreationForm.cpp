#include "ShrubberyCreationForm.hpp"
#include <iostream>
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm()
: AForm("Shrubbery", 145, 137), target("default")
{
    std::cout << "[Shrubbery] A new shrubbery creation form has been created...\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
: AForm("Shrubbery", 145, 137), target(target)
{
    std::cout << "[Shrubbery] Shrubbery request for \"" 
              << target << "\" has been registered...\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
: AForm(other), target(other.target) {}

ShrubberyCreationForm&
ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
        target = other.target;
    AForm::operator=(other);
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "[Shrubbery] A shrubbery creation form has been destroyed...\n";
}

void ShrubberyCreationForm::executeAction() const
{
    std::ofstream file((target + "_shrubbery").c_str());
    file << "   *\n  ***\n *****\n   |\n";
}
