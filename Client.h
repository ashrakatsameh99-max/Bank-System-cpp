#pragma once
#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include "Person.h"

using namespace std;

class Client : public Person {
private:
    double balance;

public:
    static vector<Client> allClients;

    Client();
    Client(int id, string n, string p, double b);

    void setName(string n);
    void setPassword(string p);
    void setBalance(double b);

    int getId();
    string getName();
    string getPassword();
    double getBalance();

    bool login(int enteredId, const string& enteredPassword) const;
    void deposit(double amount);
    void withdraw(double amount);
    void transferTo(double amount, Client& recipient);
    void checkBalance() const;
    void display() const override;
};