#ifndef _ServiceFuctional_HPP_
#define _ServiceFuctional_HPP_

#include <iostream>
#include <string>
#include <Windows.h>

void Getline(std::wstring& str);

template<typename ArrType>
void FillArray(ArrType* dynamiArr, ArrType* staticArr, size_t commonSize)
{
	for (size_t i = 0; i < commonSize; i++)
	{
		dynamiArr[i] = staticArr[i];
	}
}


#endif // !_ServiceFuctional_HPP_
