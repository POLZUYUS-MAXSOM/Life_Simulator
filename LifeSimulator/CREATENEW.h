#pragma once
#include <cstdlib>
#include <iostream>
#include <string>
//Фуникция создания игры
inline void createnew(std::string& imya, std::string& gorod, float& kapital)
{
	try
	{
		std::cin >> imya;
		std::cin >> kapital;
		std::cin >> gorod;

	}
	catch (const std::exception&)
	{
		abort();
	}
}
