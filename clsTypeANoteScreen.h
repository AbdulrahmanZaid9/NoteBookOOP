#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUtility.h"
#include "clsNoteBook.h"
class clsTypeANoteScreen : protected clsScreen
{
public:
	static void ShowTypeANoteScreen()
	{
		string Title = "\t  type Notes Screen";
		_DrawScreenHeader(Title);

		clsNoteBook::StNote Input;

		cout << "Type a pin code: ";
		cin >> Input.Pincode;

		while (clsNoteBook::IsExits(Input.Pincode))
		{
			cout << "\npin code is already exits, Type a pin code: ";
			cin >> Input.Pincode;
		}

		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "\nType Your Note: ";
		getline(cin, Input.Note);

		if (clsNoteBook::Save(Input))
			cout << "\nSave done successfully (:\n";
		else
			cout << "\nSave doesn't successfull ):\n";

	}
};

