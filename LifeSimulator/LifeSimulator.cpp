// LifeSimulator.cpp : Этот файл содержит функцию "main". Здесь начинается выполнение программы.
// Данный файл начало игры всё остальное в других файлах!
#include "ALLINONE.h" 
#define yes 'y'
#define no 'n'
std::string imya, gorod;
char* yesno = new char;
float kapital = 0;
int main()
{
    while (1 == 1){

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    std::printf(" Это симулятор жизни \n правда очень простой, но ладно \n лицензии для игры не требуется \n выберите имя, капитал и город\n");
    createnew(imya, gorod, kapital);
    std::printf("вы уверены? y\\n \n");
    std::cin >> *yesno;
    if (*yesno == yes)
    {
        delete yesno;
        std::string exitgame = start(imya, gorod, kapital);
        std::cout << exitgame << std::endl;
        break;
    }
    }
}