#pragma once
#include "clsScreen.h"
#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsupdateCurrencyRateScreen.h"
#include "clsCurrencyClaculaterScreen.h"

using namespace std;

class clsCurrencyExchangeScreen :
    protected clsScreen
{

private:

    enum enCurrencyMenuOption {
        eListCurrency = 1, eFindCurrency = 2, eUpdateRateCurrency = 3,
        eCurrencyCalculater = 4, eShowMainMenu = 5


    };

  static short _ReadCurrencyMenuOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter Number between 1 to 5 : ");
        return Choice;


    }

  static void _GoBackToCurrencyMainMenu()
  {
      cout << "\n\nPress any key to go back to Currency Exchange Menue...";
      system("pause>0");
      ShowCurrencyExchangeMenu();
  }

  static void _ShowListCurrenciesScreen()
  {
     /* cout << "\nList , Nothing for now....\n";*/

      clsListCurrencies::ShowListCurrencies();
  }

  static void _ShowFindCurrencScreen()
  {
     // cout << "\nFind, Nothing for now....\n";

      clsFindCurrencyScreen::ShowFindCurrencyScreen();
  }

  static void _ShowUpdateRateScreen()
  {
    //  cout << "\nUpdate , Nothing for now....\n";
      clsupdateCurrencyRateScreen::ShowUpdateRateScreen();
  }

  static void _ShowCurrencyCalculaterScreen()
  {
     // cout << "\nCalculater , Nothing for now....\n";
      clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
  }

  static void _PerformCurrencyMainMenuOption(enCurrencyMenuOption CurrencyMenuOption)
  {
      switch (CurrencyMenuOption)
      {
      case enCurrencyMenuOption::eListCurrency:
      {
          system("cls");
          _ShowListCurrenciesScreen();
          _GoBackToCurrencyMainMenu();
          break;
      }
         

      case enCurrencyMenuOption::eFindCurrency:
      {
          system("cls");
          _ShowFindCurrencScreen();
          _GoBackToCurrencyMainMenu();
          break;
      }
        

      case enCurrencyMenuOption::eUpdateRateCurrency:
      {
          system("cls");
          _ShowUpdateRateScreen();
          _GoBackToCurrencyMainMenu();
          break;
      }


      case enCurrencyMenuOption::eCurrencyCalculater:
      {
          system("cls");
          _ShowCurrencyCalculaterScreen();
          _GoBackToCurrencyMainMenu();
          break;
      }

      case enCurrencyMenuOption::eShowMainMenu:
      {
          //nothing to do here
      }

      }
  }

public:

    static void ShowCurrencyExchangeMenu()
    {
        system("cls");
        _DrawScreenHeader("\tCurrency Exchange Main Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t Currency Exchange Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculater.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerformCurrencyMainMenuOption((enCurrencyMenuOption)_ReadCurrencyMenuOption());

    }

};

