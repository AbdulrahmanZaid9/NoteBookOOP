#pragma once
#include <iostream>
#include "clsData.h"
#pragma warning(disable : 4996)

using namespace std;

class clsUtility
{

public:
    static const string RED;
    static const string GREEN;
    static const string YELLOW;
    static const string BLUE;
    static const string MAGENTA;
    static const string CYAN;
    static const string WHITE;
    static const string RESET;

    static const std::string BRIGHT_BLACK;   
    static const std::string BRIGHT_RED;
    static const std::string BRIGHT_GREEN;
    static const std::string BRIGHT_YELLOW;
    static const std::string BRIGHT_BLUE;
    static const std::string BRIGHT_MAGENTA;
    static const std::string BRIGHT_CYAN;
    static const std::string BRIGHT_WHITE;

    static const std::string BG_BLACK;
    static const std::string BG_RED;
    static const std::string BG_GREEN;
    static const std::string BG_YELLOW;
    static const std::string BG_BLUE;
    static const std::string BG_MAGENTA;
    static const std::string BG_CYAN;
    static const std::string BG_WHITE;

    static const std::string BG_BRIGHT_BLACK;
    static const std::string BG_BRIGHT_RED;
    static const std::string BG_BRIGHT_GREEN;
    static const std::string BG_BRIGHT_YELLOW;
    static const std::string BG_BRIGHT_BLUE;
    static const std::string BG_BRIGHT_MAGENTA;
    static const std::string BG_BRIGHT_CYAN;
    static const std::string BG_BRIGHT_WHITE;

    static const std::string BOLD;
    static const std::string DIM;
    static const std::string ITALIC;
    static const std::string UNDERLINE;
    static const std::string BLINK;
    static int ReadPositiveNumber(string Massage)
    {
        int Number;
        do
        {
            cout << Massage << endl;
            cin >> Number;
        } while (Number < 1);
        return Number;
    }
    static int ReverseNumber(int Number)
    {
        int Reminder = 0, Number2 = 0;
        while (Number > 0)
        {
            Reminder = Number % 10;
            Number /= 10;
            Number2 = Number2 * 10 + Reminder;
        }
        return Number2;
    }
    static int RandomNumbers(int From, int To)
    {
        int RandomNum = rand() % (To - From + 1) + From;
        return RandomNum;
    }
    static void Srand()
    {
        srand((unsigned)time(NULL));
    }

    enum enCharType { SmallLetter = 1, CaptialLetter = 2, SpecialCharacter = 3, Digit = 4 };
    static char GetRandomCharacter(enCharType CharType)
    {
        switch (CharType)
        {
        case enCharType::SmallLetter:
            return char(RandomNumbers(97, 122));
        case enCharType::CaptialLetter:
            return char(RandomNumbers(65, 90));
        case enCharType::SpecialCharacter:
            return char(RandomNumbers(32, 47));
        case enCharType::Digit:
            return char(RandomNumbers(47, 57));
        default:
            return 0;
        }
    }

    static string GenerateWord(enCharType CharType, short Length)
    {
        string Word = "";
        for (int i = 1; i <= Length; i++)
        {
            Word += GetRandomCharacter(CharType);
        }
        return Word;
    }
    static string GenerateKey(enCharType CharType)
    {
        string Word;
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4);

        return Word;
    }
    static void GenerateKeys(short NumberOfKeys, enCharType CharType)
    {
        for (int i = 1; i <= NumberOfKeys; i++)
        {
            cout << "Key [" << i << "] : ";
            cout << GenerateKey(CharType) << endl;
        }
    }

    static string EncryptText(string Text, short EncryptionKey)
    {
        for (int i = 0; i <= Text.length(); i++)
        {
            Text[i] = char((int(Text[i]) + EncryptionKey));
        }
        return Text;
    }
    static string DescryptText(string Text, short EncryptionKey)
    {
        for (int i = 0; i <= Text.length(); i++)
        {
            Text[i] = char((int(Text[i]) - EncryptionKey));
        }
        return Text;
    }

    static void FillArrayWithRandomNumbers(int arrLength, int Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
            Numbers[i] = RandomNumbers(1, 100);
    }
    static void shuffleArray(int arrLength, int Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(Numbers[RandomNumbers(1, arrLength) - 1], Numbers[RandomNumbers(1, arrLength) - 1]);
        }
    }
    static void shuffleArray(int arrLength, string Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(Numbers[RandomNumbers(1, arrLength) - 1], Numbers[RandomNumbers(1, arrLength) - 1]);
        }
    }
    static void FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short Wordlength)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateWord(CharType, Wordlength);

    }
    static void FillArrayWithRandomKeys(string keys[100], short NumberOfKeys, enCharType CharType)
    {
        for (int i = 0; i < NumberOfKeys; i++)
        {
            keys[i] = GenerateKey(CharType);
        }
    }

    static void Swap(int& A, int& B)
    {
        int Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(double& A, double& B)
    {
        double Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(string& A, string& B)
    {
        string Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(bool& A, bool& B)
    {
        bool Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(char& A, char& B)
    {
        char Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(clsDate& A, clsDate& B)
    {
        clsDate::SwapDates(A, B);
    }

    static string Tabs(short NumberOfTaps)
    {
        string t = "";
        for (int i = 1; i < NumberOfTaps; i++)
        {
            t += "\t";
        }
        return t;
    }
    static string NumberToText(int Number)
    {

        if (Number == 0)
        {
            return "";
        }

        if (Number >= 1 && Number <= 19)
        {
            string arr[] = { "", "One","Two","Three","Four","Five","Six","Seven",
        "Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen",
          "Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };

            return  arr[Number] + " ";

        }

        if (Number >= 20 && Number <= 99)
        {
            string arr[] = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety" };
            return  arr[Number / 10] + " " + NumberToText(Number % 10);
        }

        if (Number >= 100 && Number <= 199)
        {
            return  "One Hundred " + NumberToText(Number % 100);
        }

        if (Number >= 200 && Number <= 999)
        {
            return   NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
        }

        if (Number >= 1000 && Number <= 1999)
        {
            return  "One Thousand " + NumberToText(Number % 1000);
        }

        if (Number >= 2000 && Number <= 999999)
        {
            return   NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
        }

        if (Number >= 1000000 && Number <= 1999999)
        {
            return  "One Million " + NumberToText(Number % 1000000);
        }

        if (Number >= 2000000 && Number <= 999999999)
        {
            return   NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
        }

        if (Number >= 1000000000 && Number <= 1999999999)
        {
            return  "One Billion " + NumberToText(Number % 1000000000);
        }
        else
        {
            return   NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
        }


    }

};
const std::string clsUtility::RED = "\033[31m";
const std::string clsUtility::GREEN = "\033[32m";
const std::string clsUtility::YELLOW = "\033[33m";
const std::string clsUtility::BLUE = "\033[34m";
const std::string clsUtility::MAGENTA = "\033[35m";
const std::string clsUtility::CYAN = "\033[36m";
const std::string clsUtility::WHITE = "\033[37m";
const std::string clsUtility::RESET = "\033[0m";

const std::string clsUtility::BRIGHT_BLACK = "\033[90m";
const std::string clsUtility::BRIGHT_RED = "\033[91m";
const std::string clsUtility::BRIGHT_GREEN = "\033[92m";
const std::string clsUtility::BRIGHT_YELLOW = "\033[93m";
const std::string clsUtility::BRIGHT_BLUE = "\033[94m";
const std::string clsUtility::BRIGHT_MAGENTA = "\033[95m";
const std::string clsUtility::BRIGHT_CYAN = "\033[96m";
const std::string clsUtility::BRIGHT_WHITE = "\033[97m";

const std::string clsUtility::BG_BLACK = "\033[40m";
const std::string clsUtility::BG_RED = "\033[41m";
const std::string clsUtility::BG_GREEN = "\033[42m";
const std::string clsUtility::BG_YELLOW = "\033[43m";
const std::string clsUtility::BG_BLUE = "\033[44m";
const std::string clsUtility::BG_MAGENTA = "\033[45m";
const std::string clsUtility::BG_CYAN = "\033[46m";
const std::string clsUtility::BG_WHITE = "\033[47m";

const std::string clsUtility::BG_BRIGHT_BLACK = "\033[100m";
const std::string clsUtility::BG_BRIGHT_RED = "\033[101m";
const std::string clsUtility::BG_BRIGHT_GREEN = "\033[102m";
const std::string clsUtility::BG_BRIGHT_YELLOW = "\033[103m";
const std::string clsUtility::BG_BRIGHT_BLUE = "\033[104m";
const std::string clsUtility::BG_BRIGHT_MAGENTA = "\033[105m";
const std::string clsUtility::BG_BRIGHT_CYAN = "\033[106m";
const std::string clsUtility::BG_BRIGHT_WHITE = "\033[107m";

const std::string clsUtility::BOLD = "\033[1m";
const std::string clsUtility::DIM = "\033[2m";
const std::string clsUtility::ITALIC = "\033[3m";
const std::string clsUtility::UNDERLINE = "\033[4m";
const std::string clsUtility::BLINK = "\033[5m";

