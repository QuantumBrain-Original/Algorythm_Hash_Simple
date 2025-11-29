#include <iostream>
#include <string>
#include <Windows.h>

int simple_string_hash(std::string& str)
{
	int hash = 0;

	for (char i : str)
		hash += static_cast<int>(i);

	return hash;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "Russian");

	std::string answer;

	do
	{
		std::cout << "Введите строку: ";
		std::cin >> answer;
		std::cout << "Наивный хэш строки " << (answer + " = ") << simple_string_hash(answer) << std::endl;
	} while (answer != "exit");
}
