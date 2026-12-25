#include "Employee.h"
#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include "Person.h"
#include "Client.h"

using namespace std;

vector<Employee> Employee::allEmployees;

// Constructors
Employee::Employee() : Person(), salary(5000) {}

Employee::Employee(int id, string n, string p, double s)
    : Person() {
    setId(id);
    setName(n);
    setPassword(p);
    setSalary(s);
}

// Setters
void Employee::setName(string n) {
    if (n.length() < 3 || n.length() > 20) {
        cout << "Name must be 3-20 characters!" << endl;
        return;
    }
    bool hasLetter = false;
    for (int i = 0; i < n.length(); i++) {
        char c = n[i];
        unsigned char ch = static_cast<unsigned char>(c);
        if (!isalpha(ch) && c != ' ') {
            cout << "Invalid name!" << endl;
            return;
        }
        if (isalpha(ch))
            hasLetter = true;
    }
    if (!hasLetter) {
        cout << "Invalid name!" << endl;
        return;
    }
    name = n;
}

// Password
void Employee::setPassword(string pass) {
    bool upper = false;
    bool lower = false;
    bool digit = false;
    bool special = false;

    if (pass.length() < 8 || pass.length() > 20) {
        cout << "Invalid password length!" << endl;
        return;
    }

    for (int i = 0; i < pass.length(); i++) {
        char c = pass[i];
        unsigned char ch = static_cast<unsigned char>(c);
        if (isspace(ch)) {
            cout << "Password must not contain spaces!" << endl;
            return;
        }
        if (isupper(ch))
            upper = true;
        else if (islower(ch))
            lower = true;
        else if (isdigit(ch))
            digit = true;
        else
            special = true;
    }

    if (upper && lower && digit && special) {
        password = pass;
        cout << "Password accepted!" << endl;
    }
    else {
        cout << "Invalid password!" << endl;
        cout << "Password must contain uppercase, lowercase, "
            << "a number and a special character." << endl;
    }
}

// Salary
void Employee::setSalary(double s) {
    if (s >= 5000)
        salary = s;
    else
        cout << "Minimum salary is 5000!" << endl;
}

// Getter
double Employee::getSalary() const {
    return salary;
}

// Display method
void Employee::display() const {
    cout << "Employee ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Salary: " << salary << endl;
}

// Add client method
void Employee::addClient(Client& client) {
    if (searchClient(client.getId()) != nullptr) {
        cout << "A client with ID "
            << client.getId()
            << " already exists!" << endl;
        return;
    }
    clients.push_back(client);
    cout << "Client added successfully." << endl;
}

// Search client method
Client* Employee::searchClient(int id) {
    for (Client& c : clients) {
        if (c.getId() == id)
            return &c;
    }
    return nullptr;
}

// List clients method
void Employee::listClient() const {
    if (clients.empty()) {
        cout << "No clients found!" << endl;
        return;
    }
    for (const Client& c : clients) {
        c.display();
        cout << "------------------------" << endl;
    }
}

// Edit client method
void Employee::editClient(int id, string name, string password, double balance) {
    Client* c = searchClient(id);
    if (c == nullptr) {
        cout << "Client not found!" << endl;
        return;
    }
    c->setName(name);
    c->setPassword(password);
    c->setBalance(balance);
    cout << "Edit finished." << endl;
}

//Main Function
/*int main() {
    Employee e1(12346, "Hanna Mahmoud", "98758Hh*", 6000);
    e1.display();
    cout << "\n\n\n";
    Client c1(101, "Mohamed", "Mm123456.", 6000);
    Client c2(102, "Mariam", "Mm1234622", 4000);
    if (c1.login(101, "Mm123456.")) {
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
    cout << "\n\n\n";
    e1.addClient(c1);
    e1.addClient(c2);
    e1.listClient();
    e1.editClient(101, "Mohamed", "newpass99", 7000);
    Client* found = e1.searchClient(101);
    if (found != nullptr)
        found->display();
    else
        cout << "Client is not found!" << endl;
}*/