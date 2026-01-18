#include<iostream>

bool identic(char* str1, char* str2)
{
	if (*str1 != *str2)
	{
		return false;
	}

	if (*str1 == '\0')
	{
		return true;
	}

	return identic(str1 + 1, str2 + 1);
}

int main()
{
	char str1[100], str2[100];

	std::cin >> str1 >> str2;
	std::cout << std::boolalpha << identic(str1, str2);
}