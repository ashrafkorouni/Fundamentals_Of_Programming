#include <iostream>
#include <vector>
#include <string>

using namespace std;

string JoinString(vector<string>vString, string Delim)
{
    string S1 = "";

    for (string s1 : vString)
    {
        S1 = S1 + s1 + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}

string JoinString(string arr[], short Length,string Delim)
{
    string S1 = "";

    for (short i = 0; i < Length; i++)
    {
        S1 = S1 + arr[i] + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}



int main()
{
    vector<string>vString{ "Ashraf","Modar","Kifah" };

    string arr[]{ "Ashraf","Modar","Kifah" };

    cout << "\nVector after join: \n";
    cout << JoinString(vString, ",");

    cout << "\n\nArray After Join: \n";
    cout << JoinString(arr,3, " .. ");

    system("pause>0");
}