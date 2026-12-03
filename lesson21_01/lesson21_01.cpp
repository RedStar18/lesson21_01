// lesson21_01.cpp: определяет точку входа для приложения.
//

#include "lesson21_01.h"

#include <Windows.h>
#include <string>

int main()
{
	setlocale(LC_ALL, "RUS");
	SetConsoleCP(1251);

	std::string name;

	std::cout << "Введите имя: ";
	std::cin >> name;

	std::cout << "Здравствуйте, " << name << "!" << std::endl;
	return 0;
}
