#include <iostream>

int strLength(const char* str)
{
	if (*str == '\0')
	{
		return 0;
	}

	return 1 + strLength(str + 1);
}

bool isPalindromHelp(const char* str1, const char* str2)
{
	if (str1 >= str2)
	{
		return false;
	}

	if (*str1 != *str2)
	{
		return true;
	}

	return isPalindromHelp(str1 + 1, str2 - 1);
}

bool isPalindrom(const char* str)
{
	return isPalindromHelp(str, str + strLength(str) - 1);
}

int main()
{
	char str[100];
	std::cin >> str;
	std::cout << std::boolalpha << isPalindrom(str);
}