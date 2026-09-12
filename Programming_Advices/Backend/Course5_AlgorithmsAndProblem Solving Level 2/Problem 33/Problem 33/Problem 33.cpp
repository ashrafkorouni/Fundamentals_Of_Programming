
#include <iostream>

using namespace std;

enum enCharType { SamallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };

int ReadPositiveNumber(string Messege)
{
    int Num;
    do
    {
        cout << Messege;
        cin >> Num;
    } while (Num < 0);
    return Num;
}

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SamallLetter:
    {
        // Generate a random lowercase letter (ASCII: 97 'a' to 122 'z').
        return char(RandomNumber(97, 122));
        break; // break is not necessary after return.
    }
    case enCharType::CapitalLetter:
    {
        // Generate a random uppercase letter (ASCII: 65 'A' to 90 'Z').
        return char(RandomNumber(65, 90));
        
    }
    case enCharType::SpecialCharacter:
    {
        // Generate a random special character (ASCII: 33 '!' to 47 '/').
        return char(RandomNumber(33, 47));
        break;
    }
    case enCharType::Digit:
    {
        // Generate a random digit (ASCII: 48 '0' to 57 '9').
        return char(RandomNumber(48, 57));
        break;
    }
    }
    // If no valid type is provided, return a null character.
    return '\0';
}

string GenerateWord(enCharType Chartype, short Length)
{
    string Word;

    for (int i = 1; i <= Length; i++)
    {
        Word = Word + GetRandomCharacter(Chartype);
    }
    return Word;
}

string GenerateKey()
{
    string Key = "";

    Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateWord(enCharType::CapitalLetter, 4);

    return Key;
}

void FillArrayWithRandomeKeys(string arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = GenerateKey();
    }
}

void PrintArray(string arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Array [" << i << "] : ";
        cout << arr[i] << endl;
    }
    cout << "\n";
}

int main()
{
    srand((unsigned)time(NULL));

    string arr[100];
    int arrLength = ReadPositiveNumber("Please Enter Elements Of Array:");

    FillArrayWithRandomeKeys(arr, arrLength);

    cout << "\nArray Elements:\n\n";

    PrintArray(arr, arrLength);

    return 0;
}