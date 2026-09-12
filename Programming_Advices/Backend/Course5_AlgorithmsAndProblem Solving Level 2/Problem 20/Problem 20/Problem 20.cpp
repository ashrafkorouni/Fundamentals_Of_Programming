#include <iostream>
#include <cstdlib>
using namespace std;

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpichialCharcter = 3, Digit = 4 };

char GetRandomCharcter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SmallLetter:
        return char(RandomNumber(97,122));
        break;
    case enCharType::CapitalLetter:
        return char(RandomNumber(65, 90));
        break;
    case enCharType::SpichialCharcter:
        return char(RandomNumber(33, 47));
        break;
    case enCharType::Digit:
        return char(RandomNumber(48, 57));
        break;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    cout << GetRandomCharcter(enCharType::SmallLetter) << endl;
    cout << GetRandomCharcter(enCharType::CapitalLetter) << endl;
    cout << GetRandomCharcter(enCharType::SpichialCharcter) << endl;
    cout << GetRandomCharcter(enCharType::Digit) << endl;

    return 0;
}