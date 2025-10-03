#pragma once
#include <iostream>
#include "clsData.h"
#include "clsUtility.h"
#include <string>

using namespace std;

class clsInputValidate
{
private:
	static void ClearInputBuffer()
	{
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
public:

	template <typename T>

	static bool IsNumberBetween(T Number, T From, T To)
	{
		return (Number >= From && Number <= To);
	}

	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{
		if (clsDate::CompareDates(From, To) == clsDate::After) clsUtility::Swap(From, To);

		return !(clsDate::CompareDates(Date, From) == clsDate::Before || clsDate::CompareDates(Date, To) == clsDate::After);

	}

	static int ReadIntNumber(string Message)
	{
		int Number = 0;

		while (!(cin >> Number))
		{
			ClearInputBuffer();
			cout << Message;
		}
		return Number;
	}
	static int ReadIntNumberBetween(int From, int To, string Message)
	{

		int Number = ReadIntNumber("Invaild Number, Enter again:");

		while (!IsNumberBetween(Number, From, To))
		{
			cout << Message << endl;
			Number = ReadIntNumber("Invaild Number Enter again:");
		}
		return Number;
	}

	static double ReadDblNumber(string Message = "Invalid Number, Enter again\n")
	{

		double Number = 0;

		while (!(cin >> Number))
		{
			ClearInputBuffer();
			cout << Message;
		}
		return Number;
	}
	static double ReadDblNumberBetween(double From, double To, string Message)
	{

		double Number = ReadDblNumber("Invaild Number, Enter again:");

		while (!IsNumberBetween(Number, From, To))
		{
			cout << Message << endl;
			Number = ReadDblNumber("Invaild Number Enter again:");
		}
		return Number;
	}

	static bool isValidDate(clsDate Date)
	{
		return clsDate::isValidDate(Date);
	}
	static double ReadFloatNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		float Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}
	static double ReadFloatNumberBetween(float From, float To, string ErrorMessage = "Invalid Number, Enter again\n")
	{
		float Number = ReadFloatNumber();

		while (!IsNumberBetween(Number, From, To)) {
			cout << ErrorMessage;
			Number = ReadFloatNumber();
		}
		return Number;
	}

	static string ReadString()
	{
		string  S1 = "";
		getline(cin >> ws, S1);
		return S1;
	}

	static short ReadShortNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		short Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static short ReadShortNumberBetween(short From, short To, string ErrorMessage = "Number is not within range, Enter again:\n")
	{
		short Number = ReadShortNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadShortNumber();
		}
		return Number;
	}

};

