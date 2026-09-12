#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> Num{ 1,2,3,4,5 };


    //that's mean try this line of code if it has crash go to Catch(...)
    try {

        cout << Num.at(4) << endl;
    }

    //if go to this expression Catch(...) that's mean the code has crash
    catch (...)
    {
        cout << "Exception..:-)";
    }
    //Use this expression Try And Catch when you don't find any way to catch Exceptions because it makes the program slowly 
    return 0;
}