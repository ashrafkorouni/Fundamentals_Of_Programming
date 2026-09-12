#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

void LoadFileContentToVector(string FileName, vector <string>& vFileContenet)
{
    fstream File;

    File.open("MyFile.txt", ios::in);

    if (File.is_open())
    {
        string Line;

        while (getline(File, Line))
        {
            vFileContenet.push_back(Line);
        }
        File.close();
    }
}

void SaveVectorToFile(string FileName, vector <string> vFileContenet)
{
    fstream File;

    File.open("MyFile.txt", ios::out);

    if (File.is_open())
    {
        for (string Line : vFileContenet)
        {
            if (Line != "")
            {
                File << Line << endl;
            }
        }
        File.close();
    }

}

void DeleteRecordFromFile(string FileName, string Record)
{
    vector<string> vFileContenet;

    LoadFileContentToVector(FileName, vFileContenet);
        
    for (string& Line : vFileContenet)
    {
        if (Line == Record)
        {
            Line = "";
        }
    }
         
    SaveVectorToFile(FileName, vFileContenet);
}

void PrintFileContenet(string FileName)
{
    fstream File;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        string Line;

        while (getline(File, Line))
        {
            cout << Line << endl;
        }
        File.close();
    }
 
}

int main()
{
    cout << "File Contenet Before Delete.\n";
    PrintFileContenet("MyFile.txt");

    DeleteRecordFromFile("MyFile.txt", "Ali");

    cout << "\n\nFile Contenet After Delete.\n";
    PrintFileContenet("MyFile.txt");

    return 0;
}