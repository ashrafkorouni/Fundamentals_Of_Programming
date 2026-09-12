// Undo - Redo.

#include <iostream>
#include "clsMyString.h"

using namespace std;


int main()
{
    
    clsMyString S1;

    cout << "\nS1  = " << S1.Value << "\n";

    S1.Value = "Ashraf";
    cout << "\nS1  = " << S1.Value << "\n";
        
    S1.Value = "Ashraf2";
    cout << "\nS1  = " << S1.Value << "\n";

    S1.Value = "Ashraf3";
    cout << "\nS1  = " << S1.Value << "\n";
 

    cout << "\n\nUndo: ";
    cout << "\n____________\n";

    S1.Undo();
    cout << "\nS1  After Undo = " << S1.Value << "\n";

    S1.Undo();
    cout << "\nS1  After Undo = " << S1.Value << "\n";
    
    S1.Undo();
    cout << "\nS1  After Undo = " << S1.Value << "\n";

    cout << "\n\nRedo: ";
    cout << "\n____________\n";

    S1.Redo();
    cout << "\nS1  After Redo = " << S1.Value << "\n";

    S1.Redo();
    cout << "\nS1  After Redo = " << S1.Value << "\n";

    S1.Redo();
    cout << "\nS1  After Redo = " << S1.Value << "\n";



    system("pause>0");
    return 0;
}