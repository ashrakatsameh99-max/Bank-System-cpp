#include "ClientManager.h" 
#include "FilesHelper.h" 
#include "FileManager.h" 

using namespace std;


// 1. Print Client Menu 

void ClientManager::printClientMenu()
{
    cout << "\n====== Client Menu ======\n";

    cout << "1. Display Information" << endl;
    cout << "2. Check Balance" << endl;
    cout << "3. Deposit" << endl;
    cout << "4. Withdraw" << endl;
    cout << "5. Transfer" << endl;
    cout << "6. Update Password" << endl;
    cout << "0. Logout" << endl;

    cout << "Enter your choice: ";
}


// 2. Update Password 

void ClientManager::updatePassword(Person* person)
{
    string newPassword;

    cout << "Enter new password: ";
    cin >> newPassword;

    person->setPassword(newPassword);

    FileManager manager;
    manager.UpdateClient();

    cout << "Password updated!" << endl;
}


// 3. Login 

Client* ClientManager::login(int id, string password)
{
    Client::allClients.clear();

    FilesHelper::fetchClients();

   
   for (Client& c : Client::allClients)
    {
        if (c.getId() == id &&
            c.getPassword() == password)
        {
            return &c;
        }
    }

    return nullptr;
}


// 4. Client Options 

bool ClientManager::clientOptions(Client* client)
{
    int choice;
    double amount;
    int recipientId;

    FileManager manager;

    while (true)
    {
        printClientMenu();

        cin >> choice;

        switch (choice)
        {
        case 1:

            client->display();
            break;


        case 2:

            client->checkBalance();
            break;


        case 3:

            cout << "Enter amount to deposit: ";
            cin >> amount;

            client->deposit(amount);

            manager.UpdateClient();
            break;


        case 4:

            cout << "Enter amount to withdraw: ";
            cin >> amount;

            client->withdraw(amount);

            manager.UpdateClient();
            break;


        case 5:

            cout << "Enter recipient ID: ";
            cin >> recipientId;

            cout << "Enter amount: ";
            cin >> amount;

            {
                Client* recipient = nullptr;

                for (Client& c : Client::allClients)
                {
                    if (c.getId() == recipientId)
                    {
                        recipient = &c;
                        break;
                    }
                }

                if (recipient != nullptr)
                {
                    client->transferTo(amount, *recipient);

                    manager.UpdateClient();
                }
                else
                {
                    cout << "Recipient not found!" << endl;
                }
            }

            break;


        case 6:

            updatePassword(client);
            break;


        case 0:

            cout << "Logged out successfully!" << endl;
            return false;


        default:

            cout << "Invalid choice!" << endl;
        }
    }
}