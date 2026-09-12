#include <iostream>
#include <fstream>// First Step is Define the library of file

using namespace std;

int main()
{
    fstream MyFile;// Second Step is Define variable from type <fstream> and name of variable.



    MyFile.open("MyFile.txt", ios::out);//Third Step is Define The Mode Of File -> [Write Mode].

    if (MyFile.is_open())//Fourd Step is Know If The File Is Open   
    {
        MyFile << "My Name IS Ashraf\n";// Print These Line Of Code...
        MyFile << "I'm 29 Years Old\n";
        MyFile << "I'm Stading Programming\n";

        MyFile.close();

    }


    return 0;
}