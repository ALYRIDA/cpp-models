#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat b("Hadi", 1);
        std::cout << b << std::endl;

        b.incrementGrade(); // will throw
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}