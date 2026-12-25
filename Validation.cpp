
#include "Validation.h"
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool Validation::validateName(string name) {
    if (name.length() < 3 || name.length() > 20) {
        return false;
    }

    bool hasLetter = false;
    for (int i = 0; i < (int)name.length(); i++) {
        unsigned char ch = static_cast<unsigned char>(name[i]);
        if (!isalpha(ch) && ch != ' ') {
            return false;
        }
        if (isalpha(ch)) {
            hasLetter = true;
        }
    }

    return hasLetter;
}

bool Validation::validatePassword(string password) {
    if (password.length() < 8 || password.length() > 20) {
        return false;
    }

    for (int i = 0; i < (int)password.length(); i++) {
        unsigned char ch = static_cast<unsigned char>(password[i]);
        if (isspace(ch)) {
            return false;
        }
    }

    return true;
}

bool Validation::validateBalance(double balance) {
    return balance >= 1500;
}

bool Validation::validateSalary(double salary) {
    return salary >= 5000;
}