#include <iostream>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        std::cout << "================ BUREAUCRATS ================\n";
        Bureaucrat boss("Boss", 1);
        Bureaucrat mid("Middle", 40);
        Bureaucrat weak("Weak", 140);
        std::cout << boss << std::endl;
        std::cout << mid << std::endl;
        std::cout << weak << std::endl;
        std::cout << "\n================== FORMS ==================\n";
        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Arthur");
        std::cout << "\n================= SIGNING =================\n";
        weak.signForm(shrub);   // work
        weak.signForm(robot);   // fail
        weak.signForm(pardon);  // fail
        mid.signForm(robot);    // work
        mid.signForm(pardon);   // fail
        boss.signForm(pardon);  // work
        std::cout << "\n================ EXECUTION ================\n";
        weak.executeForm(shrub);
        mid.executeForm(shrub);
        boss.executeForm(shrub);
        mid.executeForm(robot);
        boss.executeForm(robot);
        boss.executeForm(pardon);
        std::cout << "\n=================== END ===================\n";
    }
    catch (std::exception &e)
    {
        std::cout << "Fatal error: " << e.what() << std::endl;
    }
    return 0;
}