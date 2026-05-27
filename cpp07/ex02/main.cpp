#include <iostream>
#include "Array.hpp"

int main(void)
{
    Array<int> arr(5);
    for (unsigned int i = 0; i < arr.size(); i++)
        arr[i] = i + 1;
    std::cout << "Array: ";
    for (unsigned int i = 0; i < arr.size(); i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
    Array<int> copy = arr;
    copy[0] = 99;
    std::cout << "Original[0]: " << arr[0] << " | Copy[0]: " << copy[0] << std::endl;
    try
    {
        std::cout << arr[10] << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Oops! " << e.what() << std::endl;
    }
    return 0;
}
