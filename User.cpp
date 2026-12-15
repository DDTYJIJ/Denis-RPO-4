#include "User.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2" };
std::wstring* passArr = new std::wstring[userSize]{ L"admin", L"user1", L"user2" };
std::wstring* statusArr = new std::wstring[userSize]{ L"SuperAdmin", L"Admin", L"User" };

size_t* userId = new size_t[userSize]{ 0, 1, 2 };

size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 16;
size_t minPass = 8;

double* salesArr = new double[userSize] {};
double* fineArr = new double[userSize] {};

std::unordered_set<wchar_t> loginSymbols;
std::unordered_set<wchar_t> passSymbols;
bool isSetCreated = false;

void ShowUsers(int mode)
{
	if (mode == 0)
	{
		system("cls");

		std::wcout << L"ID\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass) << L"  Пароль"
			<< std::setw(statusArr[0].size() + 2) << L"Роль\t\t" << L"Продажа\t\t" << L"Штрафы\n\n";	

		for (size_t i = 0; i < userSize; i++)
		{
			std::wcout << userId[i] << L"\t" << std::left << std::setw(maxLogin) << loginArr[i] << L""
				<< std::setw(maxPass) << passArr[i] << L"" << std::setw(statusArr[0].size() + 2)
				<< statusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i]
				<< L"\t\t" << fineArr[i] << L"\n";
		}

		std::wcout << "\n\n";
		

	}
}











void ChangeAccounts()
{
	if (!isSetCreated)
	{
		CreateSet();
	}


	std::wstring choose;
	while (true)
	{
		system("cls");

		std::wcout << L"Редактирование учётных записей\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать штрафы сотрудников\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1")
		{
			CreateNewAccounts();
		}
		else if (choose == L"2")
		{
			ShowUsers();
			system("pause");
		}
		else if (choose == L"3")
		{

		}
		else if (choose == L"4")
		{

		}
		else if (choose == L"5")
		{
			ChangeFine();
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
			if (CheckLogin(chooseLogin))
			{
				break;
			}

		}
	}

	while (true)
	{
		while (true)
		{
			system("cls");

			std::wcout << L"Введите новый пароль или\"exit\" для выхода: ";
			Getline(choosePass);
			if (choosePass == L"exit" || choosePass == L"Exit")
			{
				std::wcout << L"Отмена создания учётной записи\n\n";
				Sleep(1500);
				return;
			}
			if (CheckLogin(choosePass))
			{
				break;
			}

		}
	}

	while (true)
	{
		while (true)
		{
			system("cls");

			std::wcout << L"Введите роль для нового пользователя или\"exit\" для выхода\n\n";
			std::wcout << L"1 - Сотрудник\n";
			std::wcout << L"1 - Администратор\n\n";
			std::wcout << L"Ввод: ";
			Getline(choose);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учётной записи\n\n";
				Sleep(1500);
				return;
			}
			if (choose == L"1")
			{
				chooseStatus = L"User";
				break;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Для потверждения введите пароль Супер Администратора: ";
				Getline(choose);
				if (choose == passArr[0])
				{
					chooseStatus = L"Admin";
						break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}

		}
	}

	while (true)
	{
		system("cls");
		std::wcout << L"Логин: " << chooseLogin << L"\n";
		std::wcout << L"Пароль: " << choosePass << L"\n";
		std::wcout << L"Роль: " << chooseStatus << L"\n";
		std::wcout << L"Подтвердить?\n 1 - Да\n2 - Отмена\n\nВвод: ";
		Getline(choose);
		if (choose == L"1")
		{
			std::wcout << L"Creat user";
			for (size_t i = 0; i < 3; i++)
			{
				Sleep(650);
				std::wcout << L" .";
			}
			Sleep(650);

			ArrPuchBack(userId, userSize);
			ArrPuchBack(loginArr , userSize);
			ArrPuchBack(passArr, userSize);
			ArrPuchBack(statusArr, userSize);
			ArrPuchBack(fineArr, userSize);
			ArrPuchBack(salesArr, userSize);
			userSize++;

			userId[userSize - 1] = userSize - 1;
			loginArr[userSize - 1] = chooseLogin;
			passArr[userSize - 1] = choosePass;
			statusArr[userSize - 1] = chooseStatus;
			fineArr[userSize - 1] = 0.0;
				salesArr[userSize - 1] = 0.0;

				std::wcout << L"\n\nУчётная запись создана\n\n";
				Sleep(1500);
				break;

		}
		else if (choose == L"2")
		{
			std::wcout << L"Отмена создание учетной записи";
			Sleep(1500);
			break;
		}
	}
}

bool CheckLogin(const std::wstring& login)
{
	if (login.size() < minLogin || login.size() > maxLogin)
	{
		std::wcout << L"Ошибка длины логика! Допустимо от " << minLogin << L" до" << maxLogin << L"символов \n\n";
		Sleep(1500);
		return false;
	}
	if (!IsNotSame(login, loginArr, userSize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}
	int count = 0;
	for (size_t i = 0; i < login.size(); i++)
	{
		if (!loginSymbols.count(login[i]))
		{
			std::wcout << L"Некорректные символы в логине \nДопустимые символы: A-Z, a-z, 0-9\n\n";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(login[i]) && count < 5)
		{
			count++;
		}
	}
	if (count >= 4)
	{
		return true;
	}
	else
	{
		std::wcout << L"Слишком мало букв символов! Минимум 5 символов верхнего или нижнего регистра";
		Sleep(1600);
		return false;
	}
}

bool CheckPass(const std::wstring& pass)
{
	if (pass.size() < minPass || pass.size() > maxPass)
	{
		std::wcout << L"Ошибка длины Пароля! Допустимо от " << maxPass << L" до" << maxLogin << L"символов \n\n";
		Sleep(1500);
		return false;
	}
	if (!IsNotSame(pass, passArr, userSize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}

	int symbolCount = 0, letterCount = 0, letterCapCount = 0, numberCount = 0, count = 0;

	for (size_t i = 0; i < pass.size(); i++)
	{
		if (!passSymbols.count(pass[i]))
		{
			std::wcout << L"Некорректные символы в логине \nДопустимые символы: A-Z, a-z, 0-9\n\n";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(pass[i]) && numberCount < 5)
		{
			numberCount++;
		}
		else if (pass[i] >= L'A' && pass[i] <= L'Z' && letterCapCount < 1)
		{
			letterCapCount++;
		}
		else if (pass[i] >= L'a' && pass[i] <= L'z' && letterCount < 4)
		{
			letterCount++;
		}
		else
		{
			symbolCount++;
		}
	}

	if (symbolCount > 0 && letterCount > 3 && letterCapCount > 0 && numberCount > 1)
	{
		return true;
	}
	else
	{
		std::wcout << L"Некорректный пароль! Минимальные требования:\n";
		std::wcout << L"Цифры - 2 и более\n";
		std::wcout << L"Нижний регистр буквы - 4 и более\n";
		std::wcout << L"Верхний регистр букв - 1 и более\n";
		std::wcout << L"Специальный символы - 1 и более\n\n";
		Sleep(1600);
		return false;
	}

	if (count >= 4)
	{
		return true;
	}
	else
	{
		std::wcout << L"Слишком мало букв символов! Минимум 5 символов верхнего или нижнего регистра";
		Sleep(1600);
		return false;
	}
}


void CreateSet()
{
	for (wchar_t i = L'0'; i <= L'9'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'A'; i <= L'Z'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'a'; i <= L'z'; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = L'!'; i <= L'~'; i++)
	{
		loginSymbols.insert(i);
	}
	isSetCreated = true;
}


void ChangePass()
{
	std::wstring chooseId, choose, currentPass, newPass, verifyPass;
	int id = 0;
	while (true)
	{
		if (currentStatus == L"SuperAdmin")
		{
			ShowUsers();
		}
		else if (currentStatus == L"Admin")
		{
			ShowUsers(1);
		}
		else
		{
			std::wcerr << L"\n\n_CHANGE_PASS_ACCESS_ERROR_\n\n";
		}

		std::wcout << L"Введите логин для нового пользователя или\"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены пароля\n\n";
			Sleep(1500);
			return;
		}
		if (currentStatus == L"SuperAdmin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 0 || id > userSize - 1)
			{
				Err(); continue;
			}
		}
		else if (currentStatus == L"SuperAdmin" && IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err(); continue;
			}
		}
		else
		{
			continue;
		}
		system("cls");
		std::wcout << L"Введите старый пароль: ";
		Getline(currentPass);
		std::wcout << L"Введите новый пароль: ";
		Getline(newPass);
		std::wcout << L"Повторите новый пароль: ";
		Getline(verifyPass);

		while(true)
		{
			if (currentPass == passArr[id] && CheckPass(newPass) && newPass == verifyPass)
			{
				system("cls");
				std::wcout << passArr[id] << L"-----> " << newPass << L"\n\n";
				std::wcout << L"Подвердите\n1 - Да\n2 - Нет\n\nВвод: ";
				Getline(choose);
				if (choose == L"1")
				{
					std::wcout << L"Успешное изменение пароля\n\n";
					passArr[id] = newPass;
				
					Sleep(1500);
					break;
				}
				else if (choose == L"2")
				{
					std::wcout << L"Отмена изменения название\n";
					Sleep(1500);
					break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}
		}
	}

}

void ChangeStatus()
{
	std::wstring chooseId, choose, chooseStatus;
	int id = 0;
	while (true)
	{
		if (currentStatus != L"SuperAdmin")
		{
			std::wcout << L"У вас недостаточно полномочий\n\n";
			Sleep(1200);
			return;
		}
		ShowUsers(1);
		std::wcout << L"Введите ID пользователя или\"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена смены роли\n\n";
			Sleep(1500);
			return;
		}
		if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err();
			}
			else
			{
				while (true)
				{
					while (true)
					{
						system("cls");

						std::wcout << L"Введите роль для нового пользователя или\"exit\" для выхода\n\n";
						std::wcout << L"1 - Сотрудник\n";
						std::wcout << L"1 - Администратор\n\n";
						std::wcout << L"Ввод: ";
						Getline(choose);
						if (choose == L"exit" || choose == L"Exit")
						{
							std::wcout << L"Отмена смены роли\n\n";
							Sleep(1500);
							return;
						}
						if (choose == L"1")
						{
							chooseStatus = L"User";
							break;
						}
						else if (choose == L"2")
						{
							std::wcout << L"Для потверждения введите пароль Супер Администратора: ";
							Getline(choose);
							if (choose == passArr[0])
							{
								chooseStatus = L"Admin";
								break;
							}
							else
							{
								Err();
							}
						}
						else
						{
							Err();
						}

					}
				}

				while (true)
				{
					system("cls");
					std::wcout << statusArr[id] << L"-----> " << chooseStatus << L"\n\n";
					std::wcout << L"Подвердите\n1 - Да\n2 - Нет\n\nВвод: ";
					Getline(choose);
					if (choose == L"1")
					{
						std::wcout << L"Успешное изменение роли\n\n";
						passArr[id] = chooseStatus;

						Sleep(1500);
						break;
					}
					else if (choose == L"2")
					{
						std::wcout << L"Отмена изменения роли\n";
						Sleep(1500);
						break;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}

void DeleteAccount()
{
	std::wstring chooseId, choose, verifyPass, pass;
	int id = 0;

	while (true)
	{
		ShowUsers(1);
		std::wcout << L"Введите название ID товара или\"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена операции удаления аккаунта\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1|| id > userSize - 1)
			{
				Err();
			}
			else if (currentStatus == L"Admin" && statusArr[id] == L"Admin")
			{
				std::wcout << L"Вы не можете удалить другого администратора\n\n";
			}
			else
			{
				while (true)
				{
					system("cls");
					std::wcout << L" удаление пользователя: " << loginArr[id]
						<< L"\nВведите свой пароль или \"exit\" для выхода: ";
					Getline(pass);
					if (pass == L"exit" || pass == L"Exit")
					{
						std::wcout << L"Отмена удаление пользователя\n\n";
						Sleep(1500);
						return;
					}
					std::wcout << L"Повторите ввод пароля: ";
					Getline(verifyPass);

					if (pass == passArr[id] and pass == verifyPass)
					{
						std::wcout << L"Удаление пользователя";
						for (size_t i = 0; i < 3; i++)
						{
							Sleep(650);
							std::wcout << L".";
						}
						Sleep(650);

						ArrDeleteByIndex(userId, userSize, id);
						ArrDeleteByIndex(loginArr, userSize, id);
						ArrDeleteByIndex(passArr, userSize, id);
						ArrDeleteByIndex(statusArr, userSize, id);
						ArrDeleteByIndex(fineArr, userSize, id);
						ArrDeleteByIndex(salesArr, userSize, id);
						userSize--;
						for (size_t i = id; i < userSize; i++)
						{
							userId[i] = i + 1;
						}
						if (id < currentId)
						{
							currentId--;
						}

						std::wcout << L"\n\nАккаунт удалён\n\n";
						Sleep(1500);
						continue;
					}
					else
					{
						Err();
					}
				}
			}
		}
	}
}

void ChangeFine()
{
	std::wstring chooseId, choose, chooseStatus, chooseFine;
	int id = 0;
	double fine = 0.0;
	while (true)
	{
		if (currentStatus != L"SuperAdmin")
		{
			std::wcout << L"У вас недостаточно полномочий\n\n";
			Sleep(1200);
			return;
		}
		ShowUsers(1);
		std::wcout << L"Введите ID пользователя или\"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена выдачи штрафа\n\n";
			Sleep(1500);
			return;
		}
		if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"'ВВедите сумму штрафа: ";
				Getline(chooseFine);
				if (IsNumber(chooseFine))
				{
					fine = std::stod(chooseFine);
					if (fine < 0 && 20000000 - fineArr[id])
					{
						Err();
					}
					else
					{
						fineArr[id] += fine;
						std::wcout << L"Штраф успешнр выдан\n";
						Sleep(1200);
					}
				}

			}

		}

	}
}

