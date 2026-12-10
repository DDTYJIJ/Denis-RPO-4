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
				std::wcout << L"Admin menu не сделано\n";
			}
			else if (currentStatus == L"User")
			{
				std::wcout << L"Admin menu не сделано\n";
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
		std::wcout << L"\n\n\n\t\t\tДобро пожаловать!\n\n\t\t\tЕдим-Ад";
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

		if (choose == L"1")
		{
			Selling();
		}
		else if (choose == L"2") // Показать склад
		{
			ShowStorage();
		}
		else if (choose == L"3") // Пополнить товары
		{
			AddProduct();
		}
		else if (choose == L"4")
		{
			RemoveProduct();
		}
		else if (choose == L"5")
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

		}
		else
		{
			Err();
		}
	}
}

// снаряжение для барбекю