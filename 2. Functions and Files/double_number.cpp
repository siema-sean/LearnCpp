#include <iostream>

int double_number(int num)
{
    return num * 2;
}

int main()
{
    std::cout << "Enter an integer: ";

    int num{};
    std::cin >> num;

    std::cout << "Double " << num << " is: " << double_number(num) << '\n';

    return 0;
}