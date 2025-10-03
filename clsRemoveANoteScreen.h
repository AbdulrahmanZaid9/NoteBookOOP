#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUtility.h"
#include "clsNoteBook.h"
class clsRemoveANoteScreen : clsScreen
{
public:
	static void ShowDeleteANoteScreen()
	{
		string Title = "\t  Delete Notes Screen";
		_DrawScreenHeader(Title);

		string Pincode;
		cout << "Type a pin code: ";
		cin >> Pincode;

		while (!clsNoteBook::IsExits(Pincode))
		{
			cout << "pin code is Not Found , Type a pin code: ";
			cin >> Pincode;
		}

		if (clsNoteBook::Delete(Pincode))
			cout << "\nDelete done successfully (:\n";
		else
			cout << "\nDelete doesn't successfull ):\n";
	}
};

