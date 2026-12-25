#include "Admin.h"
#include "FilesHelper.h"
#include <fstream>

// Static vector
vector<Admin> Admin::allAdmins;


// Save all clients again after editing
void saveAllClients()
{
    ofstream file("Clients.txt");

    int lastId = 0;

    for (Client& c : Client::allClients)
    {
        file << c.getId() << '-'
            << c.getName() << '-'
            << c.getPassword() << '-'
            << c.getBalance() << endl;

        if (c.getId() > lastId)
            lastId = c.getId();
    }

    file.close();

    FilesHelper::saveLast("ClientLastId.txt", lastId);
}


// Save all employees again after editing
void saveAllEmployees()
{
    ofstream file("Employee.txt");

    int lastId = 0;

    for (Employee& e : Employee::allEmployees)
    {
        file << e.getId() << '-'
            << e.getName() << '-'
            << e.getPassword() << '-'
            << e.getSalary() << endl;

        if (e.getId() > lastId)
            lastId = e.getId();
    }

    file.close();

    FilesHelper::saveLast("EmployeeLastId.txt", lastId);
}


//Search Client
Client* Admin::searchClient(int id)
{
    Client::allClients.clear();
    FilesHelper::fetchClients();

    for (Client& c : Client::allClients)
    {
        if (c.getId() == id)
        {
            return &c;
        }
    }

    return nullptr;
}


//List Clients
void Admin::listClient()
{
    Client::allClients.clear();
    FilesHelper::fetchClients();

    for (Client& c : Client::allClients)
    {
        c.display();
        cout << "------------------" << endl;
    }
}


//Edit Client
void Admin::editClient(int id, string name,
    string password, double balance)
{
    Client* c = searchClient(id);

    if (c == nullptr)
    {
        cout << "Client not found!" << endl;
        return;
    }

    c->setName(name);
    c->setPassword(password);
    c->setBalance(balance);

    saveAllClients();

    cout << "Client updated successfully!" << endl;
}


//Add Employee
void Admin::addEmployee(Employee& employee)
{
    int lastId = FilesHelper::getLast("EmployeeLastId.txt");

    employee.setId(lastId + 1);

    FilesHelper::saveEmployee(
        "Employee.txt",
        "EmployeeLastId.txt",
        employee
    );

    Employee::allEmployees.push_back(employee);

    cout << "Employee added successfully!" << endl;
}


// Search Employee
Employee* Admin::searchEmployee(int id)
{
    Employee::allEmployees.clear();
    FilesHelper::fetchEmployees();

    for (Employee& e : Employee::allEmployees)
    {
        if (e.getId() == id)
        {
            return &e;
        }
    }

    return nullptr;
}


// Edit Employee
void Admin::editEmployee(int id, string name,
    string password, double salary)
{
    Employee* e = searchEmployee(id);

    if (e == nullptr)
    {
        cout << "Employee not found!" << endl;
        return;
    }

    e->setName(name);
    e->setPassword(password);
    e->setSalary(salary);

    saveAllEmployees();

    cout << "Employee updated successfully!" << endl;
}


//List Employees
void Admin::listEmployee()
{
    Employee::allEmployees.clear();
    FilesHelper::fetchEmployees();

    for (Employee& e : Employee::allEmployees)
    {
        e.display();
        cout << "------------------" << endl;
    }
}