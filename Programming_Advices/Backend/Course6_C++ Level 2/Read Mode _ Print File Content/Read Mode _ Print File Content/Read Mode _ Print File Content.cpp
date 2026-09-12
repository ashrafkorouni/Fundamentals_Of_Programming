    
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void PrintFileContenet(string FileName)
{
    fstream File;

    File.open(FileName, ios::in);

    if(File.is_open())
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
    PrintFileContenet("MyFile.txt");

    return 0;
}