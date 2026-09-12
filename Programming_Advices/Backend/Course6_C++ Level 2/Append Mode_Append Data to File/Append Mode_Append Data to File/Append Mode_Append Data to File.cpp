#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    fstream File;

    File.open("MyFile.txt",ios::out | ios::app);// Append Mode it helps you to add words to the last sentences you saved without delete any thing.

    if (File.is_open())
    {
        File << "i stady programming\n";
        File << "i love this field\n";

        File.close();
    }


    return 0;
}