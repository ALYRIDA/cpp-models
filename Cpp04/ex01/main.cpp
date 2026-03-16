#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    const Animal* animals[4];

    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();
    std::cout << "----- Sounds -----" << std::endl;
    for (int i = 0; i < 4; i++)
        animals[i]->makeSound();
    std::cout << "----- Cleanup -----" << std::endl;
    for (int i = 0; i < 4; i++)
        delete animals[i];
    // Test deep copy
    std::cout << "----- Test deep copy -----" << std::endl;
    Dog dog1;
    dog1.getBrain()->setIdea(0, "Chase the cat");
    Dog dog2 = dog1; // deep copy
    std::cout << "dog1 idea: " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 idea: " << dog2.getBrain()->getIdea(0) << std::endl;
    dog1.getBrain()->setIdea(0, "Eat the bone");
    std::cout << "dog1 idea after change: " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 idea should stay same: " << dog2.getBrain()->getIdea(0) << std::endl;
    return 0;
}
