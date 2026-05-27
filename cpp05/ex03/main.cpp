#include <iostream>
#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

int main()
{
    try
    {
        std::cout << "================ INTERN ================\n";

        Intern someRandomIntern;

        AForm* shrub = someRandomIntern.makeForm("shrubbery creation", "home");
        AForm* robot = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* pardon = someRandomIntern.makeForm("presidential pardon", "Arthur");

        std::cout << "\n================ BUREAUCRATS ================\n";

        Bureaucrat boss("Boss", 1);
        Bureaucrat mid("Middle", 40);
        Bureaucrat weak("Weak", 140);

        std::cout << boss << std::endl;
        std::cout << mid << std::endl;
        std::cout << weak << std::endl;

        std::cout << "\n================ SIGNING ================\n";

        if (shrub) weak.signForm(*shrub);
        if (robot) weak.signForm(*robot);
        if (pardon) weak.signForm(*pardon);

        if (robot) mid.signForm(*robot);
        if (pardon) mid.signForm(*pardon);

        if (pardon) boss.signForm(*pardon);

        std::cout << "\n================ EXECUTION ================\n";

        if (shrub) weak.executeForm(*shrub);
        if (shrub) mid.executeForm(*shrub);

        if (robot) mid.executeForm(*robot);
        if (robot) boss.executeForm(*robot);

        if (pardon) boss.executeForm(*pardon);

        std::cout << "\n================ INVALID FORM ================\n";

        AForm* invalid = someRandomIntern.makeForm("unknown form", "test");
        if (!invalid)
            std::cout << "Intern failed to create unknown form\n";

        std::cout << "\n================ END ================\n";

        delete shrub;
        delete robot;
        delete pardon;
    }
    catch (std::exception &e)
    {
        std::cout << "Fatal error: " << e.what() << std::endl;
    }

    return 0;
}
