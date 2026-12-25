#pragma once
#include "DataSourceInterface.h"
#include "Client.h"
#include"Employee.h"
#include "Admin.h"

class FileManager : public DataSourceInterface
{
public:

    // Add Functions
    void addClient(Client obj) override;
    void addEmployee(Employee obj) override;
    void addAdmin(Admin obj) override;

    // Get All Functions
    void getAllClients() override;
    void getAllEmployees() override;
    void getAllAdmins() override;

    // Remove All Functions
    void removeAllClients() override;
    void removeAllEmployees() override;
    void removeAllAdmins() override;

    // Fetch All Functions
    void fetchAllClients();
    void fetchAllEmployees();
    void fetchAllAdmins();

    // Update Functions
    void UpdateClient();
    void UpdateEmployee();
    void UpdateAdmin();
};