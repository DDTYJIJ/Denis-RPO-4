#ifndef _Stoger_HPP_
#define _Stoger_HPP_

// ОСТАНОВИЛИСЬ ТУТ!

#include "User.hpp"


extern size_t sizeSt;
extern size_t* idArr;
extern std::wstring* nameArr;
extern size_t* countArr;
extern double* priceArr;
extern bool InStorageCreated;

extern size_t maxStorageSize;
extern size_t currentStorageSize;

extern double maxPrice;

void CreateStorage(int mode = 0);
void CreateNewStorage();
void ChooseStorage();
void ShowStorage(int mode = 0);
void AddProduct();
void RemoveProduct();
void ChangePrice();

void ChangeStorage();
void AddNewProduct();
void ChangeProductName();
void DeleteProduct();
void ChangeStorageLimits();

#endif // !_Stoger_HPP_
//admin