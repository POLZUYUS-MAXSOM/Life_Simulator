#include "ALLINONE.h"
#define NORMALSTOP 'a'
#define ABORTSTOP 'b'
#define BOGACHSTOP 'c'
#define GOLODILIZDOROVIESTOP 'd'
#define OTHERSTOP 'z'
using namespace std;
// бля ты читать не умеешь?
std::string start(string& imya, string& gorod, float& kapital) {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	char exit = game(imya, gorod, kapital);
	switch (exit)
	{
	case NORMALSTOP: {
		return ("обычное завершение работы");
	}
	case ABORTSTOP: {
		return ("ошибка!");
	}
	case BOGACHSTOP: {
		return ("вы богаты");
	}
	case GOLODILIZDOROVIESTOP: {
		return ("умер от голода или здоровья");
	}
	case OTHERSTOP: {}
	default: {
		return ("ошибка неизвестного происхождения!");
	}
	}
}
//Это игра
char game(std::string & imya, std::string& gorod, float& kapital) {
	map<char, int> holodilnik;
	int levelwork = 0;
	int golod = 0;
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	while (true != false) {
		end_eat:;
		system("cls");
		cout << "Имя " << imya << " Город " << gorod << " Капитал " << kapital << " Голод " << golod << endl;
		cout << "!help помощь" << endl;
		string* cmdin = new string;
		cin >> *cmdin;
		if (golod >= 100)
		{
			return GOLODILIZDOROVIESTOP;
		}
		if (*cmdin == "!shop")
		{
			delete cmdin;
			shop(kapital, 1, holodilnik);
		}
		else if (*cmdin == "!help") {
			printf("Команды:\n!shop; !cook; !exit; !eat; !work\n");
			delete cmdin;
			system("pause");
		}
		else if (*cmdin == "!exit") {
			delete cmdin;
			return 'a';
		}
		else if (*cmdin == "!cook")
		{
			delete cmdin;
			system("cls");
			if (holodilnik.empty())
			{
				printf("Пусто!");
				goto end_eat;
			}
			if (holodilnik['A'])
			{
				cout << "Хлеба:" << holodilnik.at('A') << endl;
			}
			if (holodilnik['B'])
			{
				cout << "Воды литр-ов:" << holodilnik.at('B') << endl;
			}
			printf("!A — Квас - одна буханка и один литр воды! !exit — выход\n");
			string* cmdin = new string;
			cin >> *cmdin;
			if (*cmdin == "!A")
			{
				if (holodilnik['A'] >= 1 && holodilnik['B'] >= 1) {
					holodilnik['A']--;
					holodilnik['B']--;
					printf("Приготовлен квас!");
					holodilnik['T']++;
				}
				else
				{
					printf("Купи продукты сначало");
				}
			}
			delete cmdin;
		}

		else if (*cmdin == "!eat")
		{
			delete cmdin;
			if (holodilnik.empty())
			{		
				printf("Пусто!");
				goto end_eat;
			}
			if (holodilnik['A'])
			{
				cout << "Хлеба:" << holodilnik.at('A') << endl;
			}
			if (holodilnik['B'])
			{
				cout << "Воды литр-ов:" << holodilnik.at('B') << endl;
			}
			if (holodilnik['T'])
			{
				cout << "Кваса литр-ов:" << holodilnik.at('T') << endl;
			}
			printf("для воды !A; хлеба !B; кваса !T\n");
			string* cmdin = new string;
			cin >> *cmdin;
			if (*cmdin == "!A" || *cmdin == "!B")
			{
				golod = max(0,golod - 20);
			}
			if (*cmdin == "!T")
			{
				golod = max(0,golod - 20);
			}
			delete cmdin;
		}
		else if (*cmdin == "!work")
		{
			while (true != 0-0)
			{
				system("cls");
				printf("!A для выбора работы; !B сразу приструпить к работе; !exit Выход\n");
				string* cmdin = new string;
				cin >> *cmdin;
				if (*cmdin == "!exit")
				{
					delete cmdin;
					break;
				}
				else if (*cmdin == "!A")
				{
					delete cmdin;
					char* cmdin = new char;
					printf("A работа уборщиком; B работа доставщиком\n");
					cin >> *cmdin;
					if (*cmdin == 'A')
					{
						system("cls");
						printf("Устроен на работу уборщиком\n");
						levelwork = 3;
						system("pause");
					}
					else if (true)
					{
						system("cls");
						printf("Устроен на работу доставщиком\n");
						levelwork = 6;
						system("pause");
					}
					delete cmdin;


				}
				else if (*cmdin == "!B")
				{
					printf("работа, возращайтесь через 10 секунд!\n");
					for (size_t i = 0; i < 10; i++)
					{
						cout << "Осталось:" << i << endl;
						std::this_thread::sleep_for(std::chrono::milliseconds(1000));
					}
					kapital += 1000 * levelwork;
					cout << "Получено " << 1000 * levelwork << "Рублей" << endl;
					system("pause");
					delete cmdin;
				}
				delete cmdin;
			}
			
		}
		else
		{
			printf("???");
			delete cmdin;
		}
		golod++;
	}
	return NORMALSTOP;
}
