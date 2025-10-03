#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUtility.h"
#include <vector>
#include "clsNoteBook.h"
class clsListAllNotesScreen : protected clsScreen
{
private:
    static void PrintNote(clsNoteBook::StNote Note, short NumberOfNotes)
    {
        if (NumberOfNotes >= 10)
        {
            cout << clsUtility::RED << "[" << clsUtility::BRIGHT_YELLOW << NumberOfNotes << clsUtility::RESET << clsUtility::RED << "]- ";
            cout << setw(104) << left << Note.Note << clsUtility::RESET;
            cout << "|" << Note.Pincode << "\n";
        }
        else
        {
            cout << clsUtility::RED << "[" << clsUtility::BRIGHT_YELLOW << NumberOfNotes << clsUtility::RESET << clsUtility::RED << "]- ";
            cout << setw(105) << left << Note.Note << clsUtility::RESET;
            cout << "|" << Note.Pincode << "\n";
        }
    }
public:
	static void ShowAllNotes()
	{
		vector<clsNoteBook::StNote> VNotes = clsNoteBook::GetNotes();
        string Title = "\t  List Notes Screen";
        string SubTitle = "\t    (" + to_string(VNotes.size()) + ") Note(s).";

        _DrawScreenHeader(Title, SubTitle);


        cout << clsUtility::CYAN << "________________________________________________________________________________________________________________________\n" << clsUtility::RESET;
        cout << "All Notes";
        cout << _Tabs(13) << "      Pin code\n";
        cout << clsUtility::CYAN << "________________________________________________________________________________________________________________________\n" << clsUtility::RESET;

        short i = 1;
        if (VNotes.size() == 0)
            cout << "\t\t\t\t\tNo Notes Available In the File\n";
        else

            for (clsNoteBook::StNote N : VNotes)
            {
                PrintNote(N,i);
                cout << endl;
                i++;
            }

        cout << clsUtility::CYAN<< "________________________________________________________________________________________________________________________\n" << clsUtility::RESET;
    }
};

