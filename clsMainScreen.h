#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUtility.h"
#include "clsTypeANoteScreen.h"
#include "clsListAllNotesScreen.h"
#include "clsRemoveANoteScreen.h"
class clsMainScreen : protected clsScreen
{
private:
    enum enMainMenueOptions {
        eTypeYourNote = 1, eRemoveANote = 2, eListAllNotes = 3, eExit = 4
    };
    static  void _GoBackToMainMenue()
    {
        cout << "\n\n" << setw(37) << left << "" << "Press any key to go back to Main Menue...\n";

        system("pause>0");
        ShowMainScreenMune();
    }
    static short _ReadMainMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 4]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 4, "Enter Number between 1 to 4? ");
        return Choice;
    }
    static void _ShowTypeYourNoteScreen()
    {
        clsTypeANoteScreen::ShowTypeANoteScreen();
    }
    static void _ShowRemoveANoteScreen()
    {
        clsRemoveANoteScreen::ShowDeleteANoteScreen();
    }
    static void _ShowListAllNotesScreen()
    {
        clsListAllNotesScreen::ShowAllNotes();
    }
    static void _ShowExitScreen()
    {
        
        cout << clsUtility::RED<< "\nYou Are Out The System!\n" << clsUtility::RESET;
    }
    
    static void _PerfromMainMenueOption(enMainMenueOptions OptionMainMenueOption)
    {
        switch (OptionMainMenueOption)
        {
        case enMainMenueOptions::eTypeYourNote:
            system("cls");
            _ShowTypeYourNoteScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOptions::eRemoveANote:
            system("cls");
            _ShowRemoveANoteScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOptions::eListAllNotes:
            system("cls");
            _ShowListAllNotesScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOptions::eExit:
            system("cls");
            _ShowExitScreen();
            break;
        }

    }

public:
	static void ShowMainScreenMune()
	{
        system("cls");
        _DrawScreenHeader("\t\tMain Screen");

        cout << setw(37) << left << "" << clsUtility::RED << "===========================================\n" << clsUtility::RESET;
        cout << setw(37) << left << "" << clsUtility::BLUE<< "\t\t\tMain Menue\n" << clsUtility::RESET;
        cout << setw(37) << left << "" << clsUtility::RED << "===========================================\n" << clsUtility::RESET;
        cout << setw(37) << left << "" << "\t[1] Type Your Note.\n";
        cout << setw(37) << left << "" << "\t[2] Remove a Note.\n";
        cout << setw(37) << left << "" << "\t[3] List All Notes.\n";
        cout << setw(37) << left << "" << "\t[4] Exit.\n";
        cout << setw(37) << left << "" << clsUtility::CYAN << "===========================================\n" << clsUtility::RESET;

        _PerfromMainMenueOption((enMainMenueOptions)_ReadMainMenueOption());
	}

};

