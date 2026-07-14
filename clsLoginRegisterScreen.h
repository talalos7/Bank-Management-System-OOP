#pragma once
#include <iostream>
#include "clsScreen.h"
#include <fstream>
#include "clsUser.h"
#include <iomanip>

class clsLoginRegisterScreen : protected clsScreen
{

private:

    static void PrintLoginRegisterRecordLine(clsUser::stLoginRegisterRecord LoginRegisterRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(35) << left << LoginRegisterRecord.stDate;
        cout << "| " << setw(20) << left << LoginRegisterRecord.stUserName;
        cout << "| " << setw(20) << left << LoginRegisterRecord.stPassword;
        cout << "| " << setw(10) << left << LoginRegisterRecord.stPermessions;

    }
	
public:

	static void ShowLoginRegister()
	{
        if (!CheckAccessRights(clsUser::enPermissions::pLoginRegister))
        {
            return;
        }

		vector<clsUser::stLoginRegisterRecord> vLoginRegisterRecord = clsUser::GetLoginRegisterList();

		string Title = "\tLogin Register List Screen";
		string SubTitle = "\t\t(" + to_string(vLoginRegisterRecord.size()) + ") Record(s).";


        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(35) << "Date/Time";
        cout << "| " << left << setw(20) << "UserName";
        cout << "| " << left << setw(20) << "Password";
        cout << "| " << left << setw(10) << "Permissions";
        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (vLoginRegisterRecord.size() == 0)
            cout << "\t\t\t\tNo Logins Available In the System!\n";
        else
        {
            for (clsUser::stLoginRegisterRecord Record : vLoginRegisterRecord)
            {
                PrintLoginRegisterRecordLine(Record);
                cout << endl;
            }

        }
	}

};

