#include "Screens.h"
#include "AdminManager.h"
#include "EmployeeManager.h"
#include "ClientManager.h"
#include <cstdlib>

void Screens::bankName() {
    cout << "\n========================================\n";
    cout << "              BANK SYSTEM               \n";
    cout << "========================================\n";
}

void Screens::welcome() {
    bankName();
    cout << "        Welcome to the Bank System!     \n";
    cout << "========================================\n";
}

void Screens::loginOperations() {
    cout << "\nLogin as:\n";
    cout << "1. Admin\n";
    cout << "2. Employee\n";
    cout << "3. Client\n";
    cout << "4. Exit\n";
}

int Screens::loginAs() {
    int choice;

    cout << "Enter your choice: ";

    while (!(cin >> choice)) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input! Enter a number: ";
    }

    return choice;
}

void Screens::invalid(int c) {
    cout << "\nInvalid option (" << c << ")! Please try again.\n";
}

void Screens::logout() {
    cout << "\nLogging out... Thank you for using Bank System!\n";
}

void Screens::loginScreen(int choice) {
    int id;
    string password;

    cout << "\n--- Login ---\n";
    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Password: ";
    cin >> password;

    if (choice == 1) {
        Admin* admin = AdminManager::login(id, password);

        if (admin != nullptr) {
            AdminManager::AdminOptions(admin);
        }
        else {
            cout << "\nInvalid Admin ID or Password!\n";
        }
    }

    else if (choice == 2) {
        Employee* employee = EmployeeManager::login(id, password);

        if (employee != nullptr) {
            EmployeeManager::employeeOptions(employee);
        }
        else {
            cout << "\nInvalid Employee ID or Password!\n";
        }
    }

    else if (choice == 3) {
        Client* client = ClientManager::login(id, password);

        if (client != nullptr) {
            ClientManager::clientOptions(client);
        }
        else {
            cout << "\nInvalid Client ID or Password!\n";
        }
    }
}

void Screens::runApp() {
    welcome();

    while (true) {
        loginOperations();

        int choice = loginAs();

        if (choice == 1 || choice == 2 || choice == 3) {
            loginScreen(choice);
        }
        else if (choice == 4) {
            logout();
            break;
        }
        else {
            invalid(choice);
        }
    }
}
