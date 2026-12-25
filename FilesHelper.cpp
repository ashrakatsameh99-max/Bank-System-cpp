#include "FilesHelper.h"
#include <fstream>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Parser.h"
using namespace std;

void FilesHelper::saveLast(string fileName, int id) {
    ofstream file(fileName);
    if (file.is_open()) {
        file << id;
        file.close();
    }
}

int FilesHelper::getLast(string fileName) {
    ifstream file(fileName);
    int id = 0;
    if (file.is_open()) {
        if (!(file >> id)) {
            id = 0;
        }
        file.close();
    }
    return id;
}

void FilesHelper::saveClient(Client c) {
    int id = getLast("ClientLastId.txt");
    ofstream file("Client.txt", ios::app);
    if (file.is_open()) {
        file << id + 1 << '-' << c.getName() << '-' << c.getPassword() << '-' << c.getBalance() << endl;
        file.close();
    }
    saveLast("ClientLastId.txt", id + 1);
}

void FilesHelper::saveEmployee(string fileName, string lastIdFile, Employee e) {
    int id = getLast(lastIdFile);
    ofstream file(fileName, ios::app);
    if (file.is_open()) {
        file << id + 1 << '-' << e.getName() << '-' << e.getPassword() << '-' << e.getSalary() << endl;
        file.close();
    }
    saveLast(lastIdFile, id + 1);
}

void FilesHelper::fetchClients() {
    string line;
    ifstream file("Client.txt");
    if (file.is_open()) {
        while (getline(file, line)) {
            if (line.empty()) continue;
            Client c = Parser::parseToClient(line);
            Client::allClients.push_back(c);
        }
        file.close();
    }
}

void FilesHelper::fetchEmployees() {
    string line;
    ifstream file("Employee.txt");
    if (file.is_open()) {
        while (getline(file, line)) {
            if (line.empty()) continue;
            Employee e = Parser::parseToEmployee(line);
            Employee::allEmployees.push_back(e);
        }
        file.close();
    }
}

void FilesHelper::fetchAdmins() {
    string line;
    ifstream file("Admin.txt");
    if (file.is_open()) {
        while (getline(file, line)) {
            if (line.empty()) continue;
            Admin a = Parser::parseToAdmin(line);
            Admin::allAdmins.push_back(a);
        }
        file.close();
    }
}

void FilesHelper::clearFile(string fileName, string lastIdFile) {
    ofstream file(fileName, ios::trunc);
    if (file.is_open()) {
        file.close();
    }
    saveLast(lastIdFile, 0);
}
