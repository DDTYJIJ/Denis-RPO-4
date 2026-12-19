#ifndef _AutoRizator_HPP_
#define _AutoRizator_HPP_

#include "ServiceFunctional.hpp"
#include "User.hpp"
#include "Stroger.hpp"
#include "Sale.hpp"

#include <iostream>
#include <string>
#include <Windows.h>

typedef void (*MenuAction)();

void Start();
bool Login();
bool Logout();
void SuperAdminMenu();
void AdminMenu();
void UserMenu();

#endif // !_AutoRizator_HPP_