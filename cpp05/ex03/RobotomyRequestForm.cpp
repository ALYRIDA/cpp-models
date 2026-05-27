#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm()
: AForm("Robotomy", 72, 45), target("default")
{
    std::cout << "[Robotomy] A new robotomy request form has been created...\n";
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
: AForm("Robotomy", 72, 45), target(target)
{
    std::cout << "[Robotomy] Robotomy request for \"" 
              << target << "\" has been registered...\n";
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
: AForm(other), target(other.target) {}

RobotomyRequestForm&
RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
        target = other.target;
    AForm::operator=(other);
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "[Robotomy] A robotomy request form has been destroyed...\n";
}

void RobotomyRequestForm::executeAction() const
{
    std::cout << "Bzzzzzz... drilling noises...\n";

    std::srand(std::time(0));

    if (std::rand() % 2)
        std::cout << target << " has been robotomized successfully\n";
    else
        std::cout << "Robotomy failed on " << target << "\n";
}
