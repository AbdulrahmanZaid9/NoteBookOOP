#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUtility.h"
#include <fstream>
#include <vector>

class clsNoteBook
{
private:

	struct StNote;
	static bool _Save(vector<StNote> _VNotes)
	{
		fstream MyFile;
		MyFile.open("MyNotes.txt", ios::out);

		if (MyFile.is_open())
		{
			string Line;
			for (StNote& N : _VNotes)
			{
				if (N.MarkForDelete == false)
				{
					Line = PrepareRecordNote(N);
					MyFile << Line << endl;	
				}
			}
			MyFile.close();
			return true;
		}
		return false;
	}
	static StNote _ConvertLineToStruct(string Line)
	{
		vector<string> _VNotes = clsString::Split(Line,"/##/");
		
		return StNote{ _VNotes[0],_VNotes[1] };
	}
	static vector<StNote> _LoadNotesFromFile()
	{
		vector<StNote> _VNotes;
		fstream MyFile;
		MyFile.open("MyNotes.txt", ios::in);

		if (MyFile.is_open())
		{
			string Line;

			while (getline(MyFile, Line))
			{
				StNote Note = _ConvertLineToStruct(Line);
				_VNotes.push_back(Note);
			}
			MyFile.close();
		}
		return _VNotes;
	}
	static string PrepareRecordNote(StNote Note)
	{
		string Line = "";
		Line += Note.Note + "/##/";
		Line += Note.Pincode;

		return Line;
	}
public:
	struct StNote
	{
		string Note;
		string Pincode;
		bool MarkForDelete = false;
	};
	static vector<StNote> GetNotes()
	{
		return _LoadNotesFromFile ();
	}
	static bool IsExits(string PinCode)
	{
		vector<StNote> _VNotes = _LoadNotesFromFile();
		if (_VNotes.size() == 0)
		{
			return false;
		}
		else
		{
			for (StNote& N : _VNotes)
			{
				if (N.Pincode == PinCode)
				{
					return true;
				}
			}
			return false;
		}
	}
	static bool Save(StNote Note)
	{
		fstream MyFile;
		string Line = PrepareRecordNote(Note);
		MyFile.open("MyNotes.txt", ios::out | ios::app);

		if (MyFile.is_open())
		{
			MyFile << Line << endl;
			MyFile.close();
			return true;
		}
		return false;
	} 
	static bool Delete(string pinCode)
	{
		vector<StNote> _VNotes = _LoadNotesFromFile();
		for (StNote& N : _VNotes)
		{
			if (N.Pincode == pinCode)
				N.MarkForDelete = true;
		}

		if (_Save(_VNotes))
			return true;
		else
			return false;
	}
};