#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include "Client.h"
#include "ClientManager.h"
#include "FileManager.h"

using namespace std;

vector<Client> Client::allClients;

Client::Client() : Person() {
    balance = 1500;
}

Client::Client(int id, string n, string p, double b) : Person() {
    this->id = id;
    setName(n);
    setPassword(p);
    setBalance(b);
}

void Client::setName(string n) {
    if (n.length() < 3 || n.length() > 20) {
        cout << "Invalid name length!" << endl;
        return;
    }

    bool hasLetter = false;

    for (char c : n) {
        if (!isalpha(c) && c != ' ') {
            cout << "Name must contain letters only!" << endl;
            return;
        }

        if (isalpha(c))
            hasLetter = true;
    }

    if (!hasLetter) {
        cout << "Invalid name!" << endl;
        return;
    }

    name = n;
}

void Client::setPassword(string p) {
    if (p.length() < 8 || p.length() > 20) {
        cout << "Invalid password length!" << endl;
        return;
    }

    for (char c : p) {
        if (isspace(c)) {
            cout << "Password must not contain spaces!" << endl;
            return;
        }
    }

    password = p;
}

void Client::setBalance(double b) {
    if (b >= 1500)
        balance = b;
    else
        balance = 1500;
}

int Client::getId() { return id; }

string Client::getName() { return name; }

string Client::getPassword() { return password; }

double Client::getBalance() { return balance; }

void Client::deposit(double amount) {
    if (amount <= 0) {
        cout << "Invalid deposit amount!" << endl;
        return;
    }

    balance += amount;

    cout << "Deposit successful!" << endl;
    cout << "New balance = " << balance << endl;
}

void Client::withdraw(double amount) {
    if (amount <= 0) {
        cout << "Invalid withdrawal amount!" << endl;
        return;
    }

    if (balance - amount < 1500) {
        cout << "Insufficient balance!" << endl;
        return;
    }

    balance -= amount;

    cout << "Withdrawal successful!" << endl;
    cout << "New balance = " << balance << endl;
}

void Client::transferTo(double amount, Client& recipient) {
    if (amount <= 0) {
        cout << "Invalid transfer amount!" << endl;
        return;
    }

    if (this == &recipient) {
        cout << "Cannot transfer to yourself!" << endl;
        return;
    }

    if (balance - amount < 1500) {
        cout << "Insufficient balance!" << endl;
        return;
    }

    balance -= amount;
    recipient.deposit(amount);

    cout << "Transfer successful!" << endl;
    cout << "New balance = " << balance << endl;
}

void Client::checkBalance() const {
    cout << "Balance = " << balance << endl;
}

void Client::display() const {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Balance: " << balance << endl;
}

/*int main() {

    Client c1(101, "Heba Mohamed", "heba123", 6000);
    Client c2(102, "Amal Fouad", "amal1234", 4000);

    if (c1.login(101, "heba123")) {

        cout << "Login successful!" << endl;

        c1.display();

        c1.deposit(1000);

        c1.withdraw(500);

        c1.transferTo(1000, c2);

        c1.checkBalance();
        c2.checkBalance();

    }
    else {
        cout << "Invalid ID or Password!" << endl;
    }
}*/