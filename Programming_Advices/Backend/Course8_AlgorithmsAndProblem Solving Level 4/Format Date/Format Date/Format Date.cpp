#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct stDate
{
    short Year;
    short Month;
    short Day;
};

vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord; // define a string variable  
    // use find() function to get the position of the delimiters
    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord =S1.substr(0, pos);
        // store the word
        if (sWord !="")
        {
            vString.push_back(sWord);

            S1.erase(0, pos + Delim.length());/* erase() until positon and move to next word. */
        } 
    }
    if (S1!="")
    { 
        vString.push_back(S1); // it adds last word of the string.
    }
    return vString;
}

string ReplaceWordInString(string S1, string WordToReplace, string ToReplace)
{
    short pos = S1.find(WordToReplace);

    while (pos != std::string::npos)
    {
        S1 = S1.replace(pos, WordToReplace.length(), ToReplace);
        pos = S1.find(WordToReplace);
    }
    return S1;
}

string FormateDate(stDate Date, string DateFormat = "dd/mm/yyyy")
{
    string FormateDateString = "";

    FormateDateString = ReplaceWordInString(DateFormat, "dd",
        to_string(Date.Day));
    FormateDateString = ReplaceWordInString(FormateDateString, "mm",
        to_string(Date.Month));
    FormateDateString = ReplaceWordInString(FormateDateString, "yyyy",
        to_string(Date.Year));

    return FormateDateString;
}

stDate StringToDate(string DateString)
{
    stDate Date;
    vector <string> vDate;

    vDate = SplitString(DateString, "/");

    Date.Day = stoi(vDate[0]);
    Date.Month = stoi(vDate[1]);
    Date.Year = stoi(vDate[2]);

    return Date;
}

string ReadStringDate(string Message)
{
    string DateString;
    cout << Message;
    getline(cin >> ws, DateString);
    return DateString;
}

int main()
{
    string DateString = ReadStringDate("\nPlease Enter Date dd/mm/yyyy? ");

    stDate Date = StringToDate(DateString);

    cout << "\n" << FormateDate(Date) << endl;
    cout << "\n" << FormateDate(Date,"mm/dd/yyyy") << endl;
    cout << "\n" << FormateDate(Date, "yyyy/mm/dd") << endl;
    cout << "\n" << FormateDate(Date, "dd-mm-yyyy") << endl;
    cout << "\n" << FormateDate(Date, "Day:dd, Month:mm, Year:yyyy") << endl;
    cout << "\n" << FormateDate(Date, "My Day Of Birth:dd, My Month Of Birth:mm, My Year Of Birth:yyyy")
        << endl;


    system("pause>0");
    return 0;
}