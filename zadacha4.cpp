#include <iostream>

int sumOfDigits(int number)
{
	if (number / 10 == 0)
	{
		return number;
	}
	return number % 10 + sumOfDigits(number / 10);

}

int main()
{
	int n;
	std::cin >> n;
	std::cout << sumOfDigits(n);
}