#include "AdminManager.h" 
#include "FilesHelper.h" 
#include "Employee.h"
#include <iostream> 
#include <string> 
using namespace std;


// Print Admin Menu 
void AdminManager::printEmployeeMenu()
{
    cout << "\n========== Admin Menu ==========\n";
    cout << "1. Add New Employee\n";
    cout << "2. List All Employees\n";
    cout << "3. Search For Employee\n";
    cout << "4. Edit Employee Info\n";
    cout << "5. Display Admin Info\n";
    cout << "0. Logout\n";
    cout << "================================\n";
}


// Admin Login 
Admin* AdminManager::login(int id, string password)
{
    Admin::allAdmins.clear();

    FilesHelper::fetchAdmins();

    for (Admin& admin : Admin::allAdmins)
    {
        if (admin.getId() == id &&
            admin.getPassword() == password)
        {
            return &admin;
        }
    }

    return nullptr;
}


// Admin Options 
bool AdminManager::AdminOptions(Admin* admin)
{
    if (admin == nullptr)
        return false;

    int choice;

    do
    {
        printEmployeeMenu();

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            string name, password;
            double salary;

            Employee employee;

            cout << "Enter Employee Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Enter Employee Password: ";
            cin >> password;

            cout << "Enter Employee Salary: ";
            cin >> salary;

            employee.setName(name);
            employee.setPassword(password);
            employee.setSalary(salary);

            admin->addEmployee(employee);

            break;
        }

        case 2:
        {
            admin->listEmployee();

            break;
        }

        case 3:
        {
            int id;

            cout << "Enter Employee ID: ";
            cin >> id;

            Employee* employee = admin->searchEmployee(id);

            if (employee != nullptr)
            {
                employee->display();
            }
            else
            {
                cout << "Employee Not Found!\n";
            }

            break;
        }

        case 4:
        {
            int id;
            string name, password;
            double salary;

            cout << "Enter Employee ID: ";
            cin >> id;

            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Enter New Password: ";
            cin >> password;

            cout << "Enter New Salary: ";
            cin >> salary;

            admin->editEmployee(id, name, password, salary);

            break;
        }

        case 5:
        {
            admin->display();

            break;
        }

        case 0:
        {
            cout << "Admin Logged Out Successfully!\n";

            return false;
        }

        default:
        {
            cout << "Invalid Choice!\n";

            break;
        }

        }

    } while (true);

    return false;
}
