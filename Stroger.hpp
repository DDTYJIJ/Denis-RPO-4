#ifndef _Stoger_HPP_
#define _Stoger_HPP_

// ОСТАНОВИЛИСЬ ТУТ!

#include "ServiceFunctional.hpp"

extern size_t sizeSt;
extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;

extern bool InStorageCreated;

void CreateStorage(int mode = 0);
void ShowStorage(int mode = 0);
void AddProduct();


#endif // !_Stoger_HPP_
