#include <iostream>
using namespace std;
/*
    int x[4][4] = {{1,2,3,4,},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16} };

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << x[i][j] <<" ";

        }
        cout << endl;
    }
    */

int main()
{
  //int x[Rows][Columns];
    int x[10][10];

    for (int i = 0; i < 10; i++)
    {
        
        for (int j = 0; j < 10; j++)
        {
            x[i][j] = (i + 1) * (j + 1);
        }
                 
    }
    
    cout << x[0][9] << " * " << x[0][9] << " = " << x[0][9] * x[0][9] << endl;
    printf("%*d * %*d = %d\n",2 , x[0][9], 2,x[0][9], x[0][9] * x[0][9]);

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            printf("%0*d ", 2, x[i][j]);
        }
        cout << endl;
    }
                                          
    


    return 0;
}