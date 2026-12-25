
#pragma once 
#include <iostream> 
#include "Employee.h" 
#include<vector>
#include<string>

using namespace std;


class Admin : public Employee
{
public:
    static vector<Admin> allAdmins;

    Client* searchClient(int id);
    void listClient();
    void editClient(int id, string name, string password, double balance);

    // Constructors 
    Admin() : Employee() {}

    Admin(int id, string name, string password, double salary)
        : Employee(id, name, password, salary) {
    }

    // Admin Functions 
    void addEmployee(Employee& employee);

    Employee* searchEmployee(int id);

    void listEmployee();

    void editEmployee(int id, string name, string password, double salary);

    // Display Admin Information 
    void display() const override
    {
        Employee::display();
    }
};
