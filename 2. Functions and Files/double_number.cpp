#include <iostream>

/* Write a complete program that reads an integer from the user, doubles it using the doubleNumber() 
function you wrote in the previous quiz question, and then prints the doubled value out to the console.*/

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