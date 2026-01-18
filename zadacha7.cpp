#include <iostream>

int numLength(int number)
{
	if (number == 0)
	{
		return 0;
	}
	return 1 + numLength(number / 10);
}

int reverse(int number)
{
	if (number < 10)
	{
		return number;
	}
	int numLen = numLength(number);

	return (number % 10) * pow(10, numLen - 1) + reverse(number / 10);
}

int main()
{
	int number;
	std::cin >> number;
	std::cout << reverse(number);
}