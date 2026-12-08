#include "Sale.hpp"

size_t checlSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 6000 + 5000;


void Selling()
{
	int id = 0;
	std::wstring chooseId;
	bool isSellingBegin = false;
	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите ID товара для покупки или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Выход без покупок\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Выход без покупок\n\n";
			Sleep(1500);
			return;
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				// 8 Декобря 2026 18:21
			}
		}



		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId);
			if (id < 1 || id > userSize - 1)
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

					if (pass == passArr[currentId] && pass = verifyPass)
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
