#include "AutoRizator.hpp"


void Start()
{
	srand(time(NULL));
	while (true)
	{
		if (Login())
		{
			if (currentStatus == L"SuperAdmin")
			{
				CreateStorage();
				SuperAdminMenu();
			}
			else if (currentStatus == L"Admin")
			{
				CreateStorage();
				AdminMenu();
			}
			else if (currentStatus == L"User")
			{
				CreateStorage();
				UserMenu();
			}
			else
			{
				std::wcerr << L"\n\n_CURRENT_STATUS_LOGIN_ERROR_\n\n";
			}
		}
		else
		{
			std::wcout << L"Всего доброго\n";
			Sleep(1500);
			break;
		}
	}
}

bool Login()
{
	std::wstring login, pass;

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\t\tДобро пожаловать!\n\n\t\t\tЕдим-Ад\n\n";
		std::wcout << L"Введите логин или \"exit\" для выхода: ";
		Getline(login);
		if (login == L"exit" || login == L"Exit")
		{
			return false;
		}
		else
		{
			std::wcout << L"Введите пароль: ";
			Getline(pass);
			for (size_t i = 0; i < userSize; i++)
			{
				if (login == loginArr[i] && pass == passArr[i])
				{
					std::wcout << L"Добро пожаловать " << loginArr[i] << L"\n";
					std::wcout << L"Ваш уровень доступа: " << statusArr[i] << L"\n";
					currentId = userId[i];
					currentStatus = statusArr[i];
					Sleep(1500);
					return true;
				}
			}
			std::wcout << L"Неверный логин или пароль повторите попытку\n\n";
			Sleep(1500);
		}
	}

	return false;
}

bool Logout()
{
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"Для потверждения выхода введите свой пароль или \"exit\" для возврата в меню: ";
		Getline(choose);
		if (choose == L"exit" || choose == L"Exit")
		{
			return false;
		}
		else if (choose == passArr[currentId] || choose == passArr[0])
		{
			return true;
		}
		else
		{
			Err();
		}


	}
}

void SuperAdminMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1. Начать продажу\n";
		std::wcout << L"2. Показать склад\n";
		std::wcout << L"3. Пополнить товары\n";
		std::wcout << L"4. Списать товары\n";
		std::wcout << L"5. Изменить цены\n";
		std::wcout << L"6. Редактировать склад\n";
		std::wcout << L"7. Редактировать сотрудников\n";
		std::wcout << L"8. Отчёт о прибыли\n";
		std::wcout << L"0 Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2") // Показать склад
		{
			ShowStorage(); system("pause");
		}
		else if (choose == L"3" && sizeSt > 0) // Пополнить товары
		{
			AddProduct();
		}
		else if (choose == L"4")
		{
			RemoveProduct();
		}
		else if (choose == L"5" && sizeSt > 0)
		{
			ChangePrice();
		}
		else if (choose == L"6")
		{
			ChangeStorage();
		}
		else if (choose == L"7")
		{
			ChangeAccounts();
		}
		else if (choose == L"8")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}

void AdminMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1. Начать продажу\n";
		std::wcout << L"2. Показать склад\n";
		std::wcout << L"3. Пополнить товары\n";
		std::wcout << L"4. Списать товары\n";
		std::wcout << L"5. Редактировать сотрудников\n";
		std::wcout << L"6. Отчёт о прибыли\n";
		std::wcout << L"0 Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2") // Показать склад
		{
			ShowStorage();
			system("pause");
		}
		else if (choose == L"3" && sizeSt > 0) // Пополнить товары
		{
			AddProduct();
		}
		else if (choose == L"4" && sizeSt > 0)
		{
			RemoveProduct();
		}
		else if (choose == L"5")
		{
			ChangeAccounts();
		}
		else if (choose == L"6")
		{
			ShowIncome();
		}
		else if (choose == L"0")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}

void UserMenu()
{
	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"1. Начать продажу\n";
		std::wcout << L"2. Показать склад\n";
		std::wcout << L"3. Отчёт о прибыли\n";
		std::wcout << L"4 Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1" && sizeSt > 0)
		{
			Selling();
		}
		else if (choose == L"2") // Показать склад
		{
			ShowStorage();
			system("pause");
		}
		else if (choose == L"3")
		{
			ShowIncome();
		}
		else if (choose == L"4")
		{
			if (Logout())
			{
				break;
			}
		}
		else
		{
			Err();
		}
	}
}
// снаряжение для барбекю