#pragma once
#include <string>
#include <iostream>
#include "clsUtility.h"
#include "clsData.h"
using namespace std;
class clsScreen
{
protected:
    static string _Tabs(short NumberOfTaps)
    {
        string t = "";
        for (int i = 1; i < NumberOfTaps; i++)
        {
            t += "\t";
        }
        return t;
    }
    static void _DrawScreenHeader(string Title, string SubTitle = "")
    {
        cout << _Tabs(5) << clsUtility::GREEN <<"     ___________________________________________" << clsUtility::RESET;
        cout << "\n\n\t\t\t\t\t  " << clsUtility::YELLOW<< Title << clsUtility::RESET;
        if (SubTitle != "")
        {
            cout << "\n\t\t\t\t\t  " << SubTitle;
        }
        cout  << "\n" << _Tabs(5) << clsUtility::GREEN << "     ___________________________________________\n\n" << clsUtility::RESET;

        string CurrentData = clsDate::GetSystemDateTimeString();
        cout << "\t\t\t\t\t\t  " << CurrentData<< "\n\n";

    }
    
};

