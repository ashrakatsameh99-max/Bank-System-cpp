#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "Person.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include "Parser.h"

using namespace std;

class FilesHelper {
public:
    static void saveLast(string fileName, int id);
    static int getLast(string fileName);
    static void saveClient(Client c);
    static void saveEmployee(string fileName, string lastIdFile, Employee e);
    static void fetchClients();
    static void fetchEmployees();
    static void fetchAdmins();
    static void clearFile(string fileName, string lastIdFile);
};