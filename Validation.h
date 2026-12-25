
#pragma once
#ifndef VALIDATION_H
#define VALIDATION_H
#include <iostream>
#include <string>
#include <cctype>

using namespace std;
class Validation {
public:
    static bool validateName(string name);
    static bool validatePassword(string password);
    static bool validateBalance(double balance);
    static bool validateSalary(double salary);
};

#endif