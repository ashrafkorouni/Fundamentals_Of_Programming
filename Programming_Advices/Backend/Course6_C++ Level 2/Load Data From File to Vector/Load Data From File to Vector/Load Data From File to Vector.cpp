#include <iostream>
#include <fstream>// First Step is Define the library of file
#include <string>
#include <vector>

using namespace std;

void LoadDataFromFileToVector(string FileName,vector <string>& vReadFile)
{
    fstream File;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        string Line;

        while (getline(File, Line))
        {
            vReadFile.push_back(Line);
        }

        File.close();
    }
}


int main()
{
    vector <string> vReadFile;

    LoadDataFromFileToVector("MyFile.txt", vReadFile);

    for (string& Line : vReadFile)
    {
        cout << Line <<endl;
    }


    return 0;
}