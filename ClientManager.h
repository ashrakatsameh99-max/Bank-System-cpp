#pragma once 

#include "Client.h" 
#include "Person.h" 
#include <iostream> 
#include <string> 

using namespace std;

class ClientManager
{
public:

    static void printClientMenu();

    static void updatePassword(Person* person);

    static Client* login(int id, string password);

    static bool clientOptions(Client* client);
};

