#include <iostream>

int fib(int number)
{
	if (number == 0)
	{
		return 0;
	}

	if (number == 1)
	{
		return 1;
	}

	return fib(number - 1) + fib(number - 2);
}

int main()
{
	int n; 
	std::cin >> n;
	
	for (int i = 0; i < n; i++)
	{
		std::cout << fib(i) << " ";
	}
	
	
	
}