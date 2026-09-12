#include <iostream>
using namespace std;
int main()
{
    int Page = 1, TotalPages = 10;
    //Print String and Integer Variables..
    printf("The page number = %d \n", Page);
    printf("You are in page %d of %d \n", Page, TotalPages);

    ////Width specification
    printf("The page number = %0*d \n", 2, Page);
    printf("The page number = %0*d \n", 3, Page);
    printf("The page number = %0*d \n", 4, Page);

    //Print Sum Digits
    int Number1 = 20, Number2 = 30;
    int result = Number1 + Number2;

    printf("The Result of %d + %d = %d \n", Number1, Number2, result);
    printf("The Result of %d + %d = %d \n", Number1, Number2, Number1 + Number2);

    // Print With Cout Harder than Printf()... 
    cout << "The Result of " << Number1 << " + " << Number2 << " = " << result << endl;
    
    return 0;
}