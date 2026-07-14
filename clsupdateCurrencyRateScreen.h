#pragma once
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
#include <iostream>

using namespace std;


class clsupdateCurrencyRateScreen :
    protected clsScreen
{
private:


    static void _PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:\n";
        cout << "_____________________________\n";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();

        cout << "\n_____________________________\n";
    }

    static void _ShowResult(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Was Updated Successfully :-)\n";
            _PrintCurrency(Currency);
        }

        else
            cout << "\nError while founding this Currencies, please try again later...)-:\n";
    }

public:

    static void ShowUpdateRateScreen()
    {
        _DrawScreenHeader("\t Update Rate Screen");

        string CurrCode;

        cout << "\nPlease Enter Currency Code : ";
        CurrCode = clsInputValidate::ReadString();

        if (clsCurrency::IsCurrencyExist(CurrCode))
        {

        clsCurrency Currency = clsCurrency::FindByCode(CurrCode);
        _PrintCurrency(Currency);

        char Answer = 'n';

        cout << "\nAre you sure you want to update the rate of this country? y/n : ";
        cin >> Answer;


        if (Answer == 'y' || Answer == 'Y')
        {

            float NewRate;

            cout << "\nPlease Enter New Rate : ";
            NewRate = clsInputValidate::ReadFloatNumber();

              Currency.UpdateRate(NewRate);
              _ShowResult(Currency);

        }

        }

        else
        {
            cout << "\nCan't Find this Currency Code in system! );\n";
            return;
        }


    }

};

