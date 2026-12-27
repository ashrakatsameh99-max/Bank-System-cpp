# Bank System (C++)

A console-based Bank Management System built in C++ using Object-Oriented Programming (OOP) principles, role-based access, and file-based data persistence.

## Features
- Role-Based Authentication: Separate login flows and permissions for Admin, Employee, and Client.
- Admin Capabilities: Manage employees and oversee system operations.
- Employee Capabilities: Manage client accounts and records.
- Client Capabilities: View account details, check balance, deposit funds, withdraw funds, transfer money, and update password.
- Data Persistence: Reads and writes records using text files (.txt) alongside parsing and validation helpers.

## Project Structure
- Entities: Person, Admin, Employee, Client (.h and .cpp files)
- Management & UI: AdminManager, EmployeeManager, ClientManager, Screens
- Utilities & Data: Validation, Parser, FilesHelper / FileManager, DataSourceInterface, and .txt data files
- Entry Point: Main.cpp

## How to Run
1. Clone or download the repository.
2. Open the Visual Studio solution/project file (.slnx / .vcxproj).
3. Build and run the project in your C++ environment.

## Collaboration
Developed as a team project during C++ training, focusing on modular class design, clean separation of responsibilities, and file handling.
