#include "User.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{L"admin", L"user1", L"user2"};
std::wstring* passArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2"};
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin", L"Admin", L"User"};

size_t* userId = new size_t[userSize] {0, 1, 2};


void ChangeAccounts()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"Редактирование учётных записей\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать премии и штрафы сотрудников\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1")
		{
			
		}
		else if (choose == L"2")
		{
			
		}
		else if (choose == L"3")
		{
			
		}
		else if (choose == L"4")
		{
			
		}
		else if (choose == L"5")
		{

		}
		else if (choose == L"0")
		{
			std::wcout << L"\nВыйти\n";
			Sleep(1500);
		}
		else
		{
			Err();
		}
	}

}



void CreateNewAccounts()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;

	while (true)
	{
		while (true)
		{
			system("cls");

			std::wcout << L"Введите логин для нового пользователя или\"exit\" для выхода: ";
			Getline(chooseLogin);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учётной записи\n\n";
				Sleep(1500);
				return;
			}
			if (true) // тут остановились unordered_set
			{
				break;
			}

		}
	}
}