#pragma once
#include<iostream>
#include<iomanip>
#include"clsBankClient.h"
#include"clsScreen.h"

using namespace std;

class clsAddNewClient : protected clsScreen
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

    static void AddNewClient()
    {

        if (!CheckAccessRights(clsUser::enPermissions::pAddNewClient))
        {
            return;
        }

        _DrawScreenHeader("\t Add New Client");

        string AccountNumber = "";

        cout << "\nPlease Enter Account Number : ";
        AccountNumber = clsInputValidate::ReadString();

        while (clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nClient with account number [" << AccountNumber << "] is already exist, please enter another one : ";
            AccountNumber = clsInputValidate::ReadString();
        }

        clsBankClient NewClient = clsBankClient::GetAddNewClientObject(AccountNumber);

        _ReadClientInfo(NewClient);

        clsBankClient::enSaveResults SaveResult;

        SaveResult = NewClient.Save();

        switch (SaveResult)
        {

        case clsBankClient::enSaveResults::svSucceeded:
        {
            cout << "Client Addeded Successfully :-)\n";
            _PrintClient(NewClient);
            break;
        }

        case clsBankClient::enSaveResults::svFaildAccountNumberExists:
        {
            cout << "\nError with save client , because it's already used\n";
            break;
        }

        case clsBankClient::enSaveResults::svFaildEmptyObject:
        {
            cout << "\nError, account number was not saved because it's empty :-(\n";
            break;
        }

        }
    }

};

