#include "Stroger.hpp"

size_t sizeSt = 0;

size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool InStorageCreated = false;


void CreateStorage(int mode)
{
	if(mode == 0 && !InStorageCreated)
	{ 
	const size_t staticSize = 10;

	size_t idArrStatic[staticSize]{ 1,2,3,4,5,6,7,8,9,10 };
	std::wstring nameArrStatic[staticSize]
	{
		L"Шампуры из детей", L"Мангалы для гоев", L"Контейнеры обмазаные салом",
		L"Приправы острее шуток про религию", L"Библия о готовке мяса/людей",
		L"Угли чернее Нигерии", L"Мусорные пакеты Индия", L"Курица/Блондинка",
		L"Набор ухода за мангалом", L"Табуретка, мыло и веревка(КРЕПКАЯ)"
	};
	size_t coutArrStatic[staticSize]{12, 2, 44, 17, 43, 2, 74, 32, 58, 15};
	double priceArrStatic[staticSize]{ 66, 6666, 66, 666, 666, 666, 666, 66, 66, 66 };
	
	sizeSt = staticSize;
	idArr = new size_t[sizeSt];
	nameArr = new std::wstring[sizeSt];
	countArr = new size_t[sizeSt];
	priceArr = new double[sizeSt];

	FillArray(idArr, idArrStatic, sizeSt);
	FillArray(nameArr, nameArrStatic, sizeSt);
	FillArray(countArr, coutArrStatic, sizeSt);
	FillArray(priceArr, priceArrStatic, sizeSt);
	
	InStorageCreated = true;

	}
	

}
