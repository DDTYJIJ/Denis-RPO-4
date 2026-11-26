#define NOMINMAX

#include "AutoRizator.hpp"
#include "Stroger.hpp"

#include <io.h>	// _setmode, _filemo
#include <fcntl.h> //_O_U16TEXT


#include <Windows.h>
#include <string>
#include <limits>

int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);
	Start();

	delete[]userId;
	delete[]loginArr;
	delete[]passArr;
	delete[]statusArr;
	delete[]fineArr;
	delete[]salesArr;

	if (InStorageCreated)
	{
		delete[]userId;
		delete[]loginArr;
		delete[]passArr;
		delete[]statusArr;
	}

	return 0;
}

/*
	систему авторизации. логин пароль вход
	Продажи: выбор товара, оплата, нал безнал, чек, галя отмена
	Склад: показать товары, пополнение, списание, изменение цены
	Аккаунты: Пользователи: супер администратор, администратор, пользователь, продаж
	служебные функции: всяка для работы программы

*/


/*
	std::wstring name = L"Hello world\n";
	std::wcout << name;

	// найти позицию какого то слова внутри строки
	size_t position = name.find(L"world");
	std::wcout << position << L"\n\n";
	if (position != std::wstring::npos)
	{
		std::wcout << L"Слово найдено!\n\n";
	}

	// возрат какого то участка строки. С какого индексп и сколько символов
	std::wcout << name.substr(4, 5) << L"\n" << name << L"\n\n";

	// вырезать
	name.erase(2, 5);
	std::wcout << name << L"\n\n";

	// вставка
	name.insert(2, L" Пахои ");
	std::wcout << name << L"\n\n";

	// замена
	name = L"вСЕМ ПРИВЕТ. Я УСТАЛ\n";
	name.replace(5, 6, L"Пока"); // с какого индекса начать, сколько символов выразать, какой текс вставить
	std::wcout << name << L"\n\n";

	name.clear();
	if (name.empty()) // (!name.empty())
	{
		std::wcout << "Строка пустая\n\n";
	}


	*/
	/*
		std::sring				std::wstring
		char					wchar_t
		std::cout				srd::wcout
		stdcin					std::wcin
		std::getline			std::getline
		std::endl				std::endl

		"Text"					L"Text"
		'h'						L'h'
	*/
	/*
	std::wstring name = L"Hello world\n";
	std::wcout << name;

	std::wstring one, two;
	std::wcout << L"Введите текст 1: ";
	std::getline(std::wcin, one, L'\n');
	std::wcout << L"Введите текст 2: ";
	std::getline(std::wcin, two, L'\n');

	std::wcout << one << L'\n' << two << L'\n\n';*/