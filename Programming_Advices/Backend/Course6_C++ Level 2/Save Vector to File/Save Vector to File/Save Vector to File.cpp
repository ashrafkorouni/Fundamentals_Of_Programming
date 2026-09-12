#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

void SaveVectorToFile(string FileName, vector <string> vFileContenet)
{
    fstream File;

    File.open("MyFile.txt", ios::out);

    if (File.is_open())
    {
        for (string& Line : vFileContenet)
        {
            if (Line != "")
            {
                File << Line << endl;
            }
        }
        File.close();
    }
}

int main()
{
    vector <string> vFileContenet{"Asharf","Kifah","Modar","Reem"};

    SaveVectorToFile("MyFile.txt", vFileContenet);


    return 0;
}