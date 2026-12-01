#include <iostream>
#include "io.hpp"

int read_number()
{
    std::cout << "Enter an integer: ";
    int num{};
    std::cin >> num;
    return num;
}

void write_number(int num)
{
    std::cout << "You entered: " << num << '\n';
}