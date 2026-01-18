#include <iostream>

bool isThere(char* str, char symbol)
{
	if (*str == '\0')
	{
		return false;
	}

	if (*str == symbol)
	{
		return true;
	}

	isThere(str + 1, symbol);
}

int main()
{
	char str[100];
	char symbol;

	std::cin >> str >> symbol;
	std::cout << std::boolalpha << isThere(str, symbol);
}