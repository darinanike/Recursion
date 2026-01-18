#include <iostream>

int power(int number, int exponent)
{
	if (exponent == 0)
	{
		return 1;
	}

	return number * power(number, exponent - 1);
}

int main()
{
	int number, exponent;

	std::cin >> number >> exponent;
	std::cout << power(number, exponent);
}