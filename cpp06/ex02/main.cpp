#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base *generate(void)
{
    int r = std::rand() % 3;
    
    if (r == 0)
        return (new A);
    else if (r == 1)
        return (new B);
    return (new C);
}

void identify(Base *p)
{
    if (dynamic_cast<A *>(p))
        std::cout << "A";
    else if (dynamic_cast<B *>(p))
        std::cout << "B";
    else if (dynamic_cast<C *>(p))
        std::cout << "C";
}

void identify(Base &p)
{
    try { (void)dynamic_cast<A &>(p); std::cout << "A"; return; }
    catch (std::exception &e) {}
    try { (void)dynamic_cast<B &>(p); std::cout << "B"; return; }
    catch (std::exception &e) {}
    try { (void)dynamic_cast<C &>(p); std::cout << "C"; return; }
    catch (std::exception &e) {}
}

int main()
{
    std::srand(std::time(0));
    Base *ptr = generate();
    
    std::cout << "Pointer: ";
    identify(ptr);
    std::cout << std::endl;
    std::cout << "Reference: ";
    identify(*ptr);
    std::cout << std::endl;    
    delete ptr;
    return (0);
}
