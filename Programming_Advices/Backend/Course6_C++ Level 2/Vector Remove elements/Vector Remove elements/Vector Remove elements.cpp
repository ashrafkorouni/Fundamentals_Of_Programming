#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> vNumbers;
    //Filling The Vector Elements 
    vNumbers.push_back(10);
    vNumbers.push_back(20);
    vNumbers.push_back(30);
    vNumbers.push_back(40);
    vNumbers.push_back(50);

    cout << "Vector Size = " << vNumbers.size() << endl;//Size Of Vector Elements..

    // Delete Elemetns Of Vector
    vNumbers.pop_back();
    vNumbers.pop_back();
    vNumbers.pop_back();
    vNumbers.pop_back();
    vNumbers.pop_back();

    cout << "Vector Size = " << vNumbers.size() << endl;
    if (!vNumbers.empty())// Find out if items are deleted...
        vNumbers.pop_back();// Delete Element By [Pop_back()]
    
    if (vNumbers.size()>0)// Find out if items are deleted...
        vNumbers.clear();// Delete All Of Vector Elements...

    cout << "Vector Elements \n\n";
    //Print Vector Elements By Ranged Loop... 
    for (int& Numbers : vNumbers)
    {
        cout << Numbers << endl;
    }
    

    return 0;
}