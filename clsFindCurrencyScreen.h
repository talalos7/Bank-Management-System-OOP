#pragma once
#include "clsScreen.h"
#include <iostream>
#include "clsCurrency.h"
#include <vector>

using namespace std;


class clsFindCurrencyScreen :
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
            cout << "\nCurrency was found Successfully :-)\n";
            _PrintCurrency(Currency);
        }

        else
            cout << "\nError while founding this Currencies, please try again later...)-:\n";
    }

public:

    static void ShowFindCurrencyScreen()
    {
        _DrawScreenHeader("\t Find Currency Screen");

        short Answer;


        cout << "\nFind By : [1] Code, [2] Country ?";
        cin >> Answer;

        if (Answer == 1)
        {
            string Code;
            cout << "\nPlease Enter Country Code To Find It : ";
           Code = clsInputValidate::ReadString();   
            
                clsCurrency Currency = clsCurrency::FindByCode(Code);
                _ShowResult(Currency);
            
        }

        else
        {
            string Country;
            cout << "\nPlease Enter Country Name : ";
            Country = clsInputValidate::ReadString();

            clsCurrency Currency2 = clsCurrency::FindByCountry(Country);
            _ShowResult(Currency2);
        }


    }


};

