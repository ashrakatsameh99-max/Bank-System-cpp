
#include "Parser.h"
#include <sstream>

using namespace std;

vector<string> Parser::split(string line) {
    vector<string> parts;
    stringstream ss(line);
    string token;
    while (getline(ss, token, '-')) {
        parts.push_back(token);
    }
    return parts;
}

Client Parser::parseToClient(string line) {
    vector<string> info = split(line);
    int id = stoi(info[0]);
    string name = info[1];
    string password = info[2];
    double balance = stod(info[3]);
    return Client(id, name, password, balance);
}

Employee Parser::parseToEmployee(string line) {
    vector<string> info = split(line);
    int id = stoi(info[0]);
    string name = info[1];
    string password = info[2];
    double salary = stod(info[3]);
    return Employee(id, name, password, salary);
}

Admin Parser::parseToAdmin(string line) {
    vector<string> info = split(line);
    int id = stoi(info[0]);
    string name = info[1];
    string password = info[2];
    double salary = stod(info[3]);
    return Admin(id, name, password, salary);
}