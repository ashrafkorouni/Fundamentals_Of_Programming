#include <iostream>
#include <vector>
using namespace std;

void ReadNumbers(vector <int> & vNumbers)
{
    int Number = 0;
    char ReadMore = 'y';
    while(ReadMore == 'Y' || ReadMore == 'y')
    {
        cout << "Please enter a number : ";
        cin >> Number;
       
        vNumbers.push_back(Number);

        cout << "Do you want to read more numbers ?";
        cin >> ReadMore;    

    }
}

int AverageOfNumbers(vector <int>& vNumbers)
{
    int Counter = 0;
    int Sum = 0;
    for (int Numbers : vNumbers)
    {
        Sum = (Sum + Numbers);
        Counter++;
    }
    return Sum / Counter;
}

void PrintNumbers(vector<int> & vNumbers)
{
    
    cout << "Vector Numbers : ";
    for (int Numbers : vNumbers)
    {
        cout << Numbers<<"  ";
    }
}


int main()
{
    int Number;
    vector <int> vNumbers;
    ReadNumbers(vNumbers);
    PrintNumbers(vNumbers);
    cout << endl;
    printf("Sum Vector Numbers = %d", AverageOfNumbers(vNumbers));
    return 0;
}