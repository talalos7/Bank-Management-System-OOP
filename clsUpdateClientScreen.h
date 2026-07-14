#pragma once
#include<iostream>
#include<iomanip>
#include"clsBankClient.h"
#include"clsScreen.h"

using namespace std;

class clsUpdateClientScreen : protected clsScreen
{

private:

    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card : ";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName;
        cout << "\nLastName    : " << Client.LastName;
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email;
        cout << "\nPhone       : " << Client.Phone;
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nPassword    : " << Client.PinCode;
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";
    }

    static void _ReadClientInfo(clsBankClient& Client)
    {
        cout << "\nPlease Enter First Name: \n";
        Client.FirstName = clsInputValidate::ReadString();

        cout << "\nPlease Enter Last Name : \n";
        Client.LastName = clsInputValidate::ReadString();

        cout << "\nPlease Enter Email : \n";
        Client.Email = clsInputValidate::ReadString();

        cout << "\nPlease Enter Phone : \n";
        Client.Phone = clsInputValidate::ReadString();

        cout << "\nPlease Enter PinCode : \n";
        Client.PinCode = clsInputValidate::ReadString();

        cout << "\nPlease Enter Account Balance : \n";
        Client.AccountBalance = clsInputValidate::ReadFloatNumber();


    }

public:

    static void ShowUpdateClientScreen()
    {
        if (!CheckAccessRights(clsUser::enPermissions::pUpdateClients))
        {
            return;
        }

        _DrawScreenHeader("\t Update Client Screen");

        string AccountNumber = "";

        cout << "\nEnter Client Account Number : \n";
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nError, Client With AccountNumber [" << AccountNumber << "] Is Not Exist, Please Enter Another one : \n";
            AccountNumber = clsInputValidate::ReadString();
        }


        clsBankClient Client = clsBankClient::Find(AccountNumber);
        _PrintClient(Client);

        char Answer = 'n';

        cout << "\nAre you sure you want to update this client info? y or n? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {

        cout << "\n---Update Client Info---";
        cout << "\n..........................\n";

        _ReadClientInfo(Client);

        clsBankClient::enSaveResults SaveResult;

        SaveResult = Client.Save();

        switch (SaveResult)
        {
        case clsBankClient::enSaveResults::svSucceeded:
        {
            cout << "\nAccount Updated Successfully :-)\n";
            _PrintClient(Client);
            break;
        }

        case clsBankClient::enSaveResults::svFaildEmptyObject:
        {

            cout << "\nError, Account was not saved , because it's empty )-:\n";
            break;

        }

        }

        }
    }

};

