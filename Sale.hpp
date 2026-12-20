#ifndef _Sale_HPP_
#define _Sale_HPP_


#include "Stroger.hpp"

extern size_t checkSize;
extern size_t* idArrCheck;
extern std::wstring* nameArrCheck;
extern size_t* countArrCheck;
extern double* priceArrCheck;
extern double* totalPriceArrCheck;

extern double cashIncome;
extern double nonCashIncome;
extern double cashBox;

void Selling();
void PrintCheck(const double& totalSum);
void CheckArrDeleter();
void ShowIncome();

double VolumeDiscountPercent(double sum);
double BarbecueSetDiscountPercent();
double ApplyDiscounts(double sum);
void PrintDiscounts(double sum);

#endif // !_Sale_HPP_