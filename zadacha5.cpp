#include<iostream>

void printDigits(int n)
{
	if (n == 0)
	{
		return;
	}
	for (int i = 1; i <= n; i++)
	{
		std::cout << i;
	}
	std::cout << '\n';

	printDigits(n - 1);
}

int main()
{
	int n; 
	std::cin >> n;
	 printDigits(n);
}