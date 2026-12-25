#include "FileManager.h"
#include "FilesHelper.h"
#include <fstream>


using namespace std;

// Add Functions

void FileManager::addClient(Client obj)
{
    FilesHelper::saveClient(obj);
}

void FileManager::addEmployee(Employee obj)
{
    FilesHelper::saveEmployee(
        "Employee.txt",
        "EmployeeLastId.txt",
        obj
    );
}

void FileManager::addAdmin(Admin obj)
{
    FilesHelper::saveEmployee(
        "Admin.txt",
        "AdminLastId.txt",
        obj
    );
}

// Get All Functions

void FileManager::getAllClients()
{
    fetchAllClients();
}

void FileManager::getAllEmployees()
{
    fetchAllEmployees();
}

void FileManager::getAllAdmins()
{
    fetchAllAdmins();
}

// Fetch All Functions

void FileManager::fetchAllClients()
{
    Client::allClients.clear();
    FilesHelper::fetchClients();
}

void FileManager::fetchAllEmployees()
{
    Employee::allEmployees.clear();
    FilesHelper::fetchEmployees();
}

void FileManager::fetchAllAdmins()
{
    Admin::allAdmins.clear();
    FilesHelper::fetchAdmins();
}

// Remove All Functions

void FileManager::removeAllClients()
{
    Client::allClients.clear();

    FilesHelper::clearFile(
        "Clients.txt",
        "ClientLastId.txt"
    );
}

void FileManager::removeAllEmployees()
{
    Employee::allEmployees.clear();

    FilesHelper::clearFile(
        "Employee.txt",
        "EmployeeLastId.txt"
    );
}

void FileManager::removeAllAdmins()
{
    Admin::allAdmins.clear();

    FilesHelper::clearFile(
        "Admin.txt",
        "AdminLastId.txt"
    );
}

// Update Functions

void FileManager::UpdateClient()
{
    ofstream file("Clients.txt");

    if (file.is_open())
    {
        for (Client c : Client::allClients)
        {
            file << c.getId() << '-'
                << c.getName() << '-'
                << c.getPassword() << '-'
                << c.getBalance() << endl;
        }

        file.close();
    }
}

void FileManager::UpdateEmployee()
{
    ofstream file("Employee.txt");

    if (file.is_open())
    {
        for (Employee e : Employee::allEmployees)
        {
            file << e.getId() << '-'
                << e.getName() << '-'
                << e.getPassword() << '-'
                << e.getSalary() << endl;
        }

        file.close();
    }
}

void FileManager::UpdateAdmin()
{
    ofstream file("Admin.txt");

    if (file.is_open())
    {
        for (Admin a : Admin::allAdmins)
        {
            file << a.getId() << '-'
                << a.getName() << '-'
                << a.getPassword() << '-'
                << a.getSalary() << endl;
        }

        file.close();
    }
}