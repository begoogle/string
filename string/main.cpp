#include <iostream>
#include <Windows.h>
#include <string>

void Processing(std::string &str) {
	str.front() = toupper(str.front());
	for (size_t i = 1; i < str.size(); i++)
	{
		if (str[i] == toupper(str[i]))
		{
			str[i] = tolower(str[i]);
		}

		if (str[i - 1] == ' ')
		{
			str[i] = toupper(str[i]);
		}
	}

	if (str.at(str.size() - 1) != '.')
	{
		str.append(".");
	}
}

void Empty(std::string &str) {

	if (str.empty())
	{
		std::cout << "Строка пуста\n";
	}
	else
	{
		Processing(str);
	}
}

void Search(std::string& str) {
	std::string copyStr = str;
	std::string search;
	std::cin >> search;

	for (size_t i = 0; i < copyStr.size(); i++)
	{
		copyStr[i] = tolower(copyStr[i]);
	}

	for (size_t i = 0; i < search.size(); i++)
	{
		search[i] = tolower(search[i]);
	}

	if (copyStr.find(search) != std::string::npos)
	{
		std::cout << "Отрывок найден\n";
	}
	else
	{
		std::cout << "Такого отрывка нет\n";
	}
}

void Warning() {
	std::cout << "Ввод только на латинице!\n";
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Warning();

	std::string str;

	std::getline(std::cin, str);

	Empty(str);
	
	std::cout << str << "\n";

	Search(str);

	return 0;
}
