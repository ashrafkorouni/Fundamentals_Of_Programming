#include <iostream>
using namespace std;

//Function Overloading :It has More than one function they take the same name but they take deferent parameters like number of parameters 
// or type of them 
// _____________________
//Like these Functions

float Averege(float M1, float M2, float M3, int Lenght) {
    return (M1 + M2 + M3) / Lenght;
}

float Averege(float M1, float M2, float M3, float M4, int Lenght) {
    return (M1 + M2 + M3 + M4) / Lenght;
}

float Averege(float M1, float M2, float M3, float M4, float M5, int Lenght) {
    return (M1 + M2 + M3 + M4 + M5) / Lenght;
}


int main()
{
    cout << "First Averege = " << Averege(65.3, 90.65, 40.35, 3) << endl;
    cout << "Second Averege = " << Averege(65.3, 90.65, 40.35, 70.45, 4) << endl;
    cout << "Third Averege = " << Averege(65.3, 90.65, 40.35, 70.45,60.75,5) << endl;

    return 0;
}