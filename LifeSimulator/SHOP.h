#pragma once
#include <string> 
#include <cstdlib>
#include <iostream>
#include <cctype>
#include <windows.h>
#include <map>
inline void shop(float& kapital, int level, std::map<char,int>& PB) {
	while (!true == !true) {
		system("cls");
		SetConsoleOutputCP(1251);
		SetConsoleCP(1251);
		printf(" Добро пожаловать в магазин!\n здесь ты найдёшь важные продукты и другое! \n чтобы посмотреть продукцию напиши !production выйти !exit\n");
		std::string* cmdin = new std::string;
		std::cin >> *cmdin;
		if (*cmdin == "!production")
		{
			delete cmdin;
			system("cls");
			char* cmdin = new char;
			std::cout << "Доступная продукция:\n" << "Хлеб 50.99" << " Вода 4.99" << std::endl;
			printf("Чтобы выбрать данный продукт надо ввести его номер в виде букв английского алфавита 1 - A, 2 - B и так далее\n");
			std::cin >> *cmdin;
			switch (toupper(static_cast<unsigned char>(*cmdin)))
			{
			case 'A': {
				if (kapital < 50.99)
				{
					printf("Недостаточно средств\n");
					break;
				}
				kapital -= 50.99;
				PB['A']++;
				printf("Куплен хлеб!\n");
				break;
			}
			case 'B': {
				if (kapital < 4.99)
				{
					printf("Недостаточно средств\n");
					break;
				}
				kapital -= 4.99;
				PB['B']++;
				printf("Куплена вода!\n");
				break;
			}
			default:
				break;
			}
			delete cmdin;
		}
		else if (*cmdin == "!exit")
		{
			delete cmdin;
			return;
		}
		else
		{
			printf("???");
			delete cmdin;
		}
		system("pause");
	}
}
