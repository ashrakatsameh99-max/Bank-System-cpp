#include "EmployeeManager.h" 
#include "FilesHelper.h"
//Prints emp menu 
void EmployeeManager::printEmployeeMenu() {
    cout << "\n---------- Employee Menu ----------\n";
    cout << "1. Add New Client\n";
    cout << "2. List All Clients\n";
    cout << "3. Search for Client\n";
    cout << "4. Edit Client\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
}


//Adds new client 
void EmployeeManager::newClient(Employee* employee) {
    int id;
    string name, password;
    double balance;

    cout << "Enter Client ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Client Name: ";
    getline(cin, name);
    cout << "Enter Password: ";
    getline(cin, password);
    cout << "Enter Balance: ";
    cin >> balance;

    Client c(id, name, password, balance);

    employee->addClient(c);
}

//It calls the "listClient" to list all clients 
void EmployeeManager::listAllClients(Employee* employee) {
    employee->listClient();
}


//Searching for the client by using their ID 
void EmployeeManager::searchForClient(Employee* employee) {
    int id;

    cout << "Enter Client ID: ";
    cin >> id;

    Client* found = employee->searchClient(id);

    if (found != nullptr) {
        cout << "\nClient found!\n";
        found->display();
    }
    else {
        cout << "\nClient not found!\n";
    }
}


//Edits client info 
void EmployeeManager::editClientInfo(Employee* employee) {
    int id;
    string name;
    string password;
    double balance;

    cout << "Enter client id: ";
    cin >> id;

    Client* client = employee->searchClient(id);
    if (client == nullptr) {
        cout << "Client not found.\n";
        return;
    }

    cout << "Enter new name: ";
    cin >> name;
    cout << "Enter new password: ";
    cin >> password;
    cout << "Enter new balance: ";
    cin >> balance;

    employee->editClient(id, name, password, balance);
    cout << "Client info updated.\n";
}


//Employee login 
Employee* EmployeeManager::login(int id, string password) {
    Employee::allEmployees.clear();
    FilesHelper::fetchEmployees();
    for (int i = 0; i < Employee::allEmployees.size(); i++) {
        if (Employee::allEmployees[i].getId() == id &&
            Employee::allEmployees[i].getPassword() == password) {
            return &Employee::allEmployees[i];
        }
    }
    return nullptr;
}


//Employee menu options 
bool EmployeeManager::employeeOptions(Employee* employee) {
    int choice;

    printEmployeeMenu();
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1:
        newClient(employee);
        return true;
    case 2:
        listAllClients(employee);
        return true;
    case 3:
        searchForClient(employee);
        return true;
    case 4:
        editClientInfo(employee);
        return true;
    case 5:
        return false;
    default:
        cout << "Invalid choice.\n";
        return true;
    }
}


/*int main() {
    EmployeeManager mgr;
    int id;
    string password;

    cout << "\n---------- Employee Login ----------\n";
    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Password: ";
    cin >> password;

    Employee* employee = mgr.login(id, password);

    if (employee == nullptr) {
        cout << "Invalid ID or Password!\n";
        return 0;
    }

    cout << "\nLogin successful!\n";

    bool running = true;

    while (running) {
        running = mgr.employeeOptions(employee);
    }*/