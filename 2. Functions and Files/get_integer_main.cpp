#include <iostream>
#include "get_integer_func.cpp"

/*https://www.learncpp.com/cpp-tutorial/programs-with-multiple-code-files/*/

int main()
{
	int x{ getInteger() };
	int y{ getInteger() };

	std::cout << x << " + " << y << " is " << x + y << '\n';
	return 0;
}