
#pragma once
#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include "Person.h"
#include "Client.h"
using namespace std;

class Employee : public Person {
private:
    double salary;
    vector<Client> clients;

public:
    static vector<Employee> allEmployees;

    Employee();
    Employee(int id, string n, string p, double s);

    void setName(string n);
    void setPassword(string pass);
    void setSalary(double s);

    double getSalary() const;
    void display() const;

    void addClient(Client& client);
    Client* searchClient(int id);
    void listClient() const;
    void editClient(int id, string name, string password, double balance);
};