#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    try {
        Bureaucrat bob("Bob", 2);
        Bureaucrat alice("Alice", 11);

        Form f1("TaxForm", 10, 15);
        Form f2("SecretForm", 1, 1);

        std::cout << bob << std::endl;
        std::cout << alice << std::endl;
        std::cout << f1 << std::endl;
        std::cout << f2 << std::endl;

        bob.signForm(f1);
        alice.signForm(f1);

        bob.signForm(f2);
    }
    catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    return 0;
}
