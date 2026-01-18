#include <iostream>

int strLength(char* str)
{
	if (*str == '\0')
	{
		return 0;
	}

	return 1 + strLength(str + 1);
}

int main()
{
	char str[100];
	std::cin >> str;
	std::cout << strLength(str);
}
