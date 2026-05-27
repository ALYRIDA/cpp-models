#include <iostream>
#include "iter.hpp"

void print(char const &x)
{
    std::cout << x << std::endl;
}

int main()
{
    char arr[3] = {'a', 'b', 'c'};

    iter(arr, 1, print);

    return 0;
}