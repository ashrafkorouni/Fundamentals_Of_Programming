// Make OverLoad of Method InsertAfter(Index, NewValue)

#include <iostream>
#include "clsDblLinkedList.h"


int main()
{
    clsDblLinkedList<int> MydblLinkedList;

    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    cout << "\nLinked List Contenet:\n";
    MydblLinkedList.PrintList();

    if (MydblLinkedList.InsertAfter(5, 500))
    {
        cout << "\nAfter Insert: \n";
        MydblLinkedList.PrintList();
    }
    else
    {
        cout << "\nIndex, out of range.\n";
    }


    
    system("pause>0");
    return 0;
}