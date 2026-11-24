#ifndef _User_HPP_
#define _User_HPP_

#include "ServiceFunctional.hpp"

extern size_t userSize;
extern size_t currentId;
extern std::wstring currentStatus;

extern std::wstring* loginArr;
extern std::wstring* passArr;
extern std::wstring* statusArr;
extern size_t* userId;

void ChangeAccounts();
void CreateNewAccounts();

#endif // !_User_HPP_