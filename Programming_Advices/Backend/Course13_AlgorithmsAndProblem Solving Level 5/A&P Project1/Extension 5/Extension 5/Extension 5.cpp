// Make GetNode Method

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

    MydblLinkedList.PrintList();

    clsDblLinkedList<int>::Node* N1;

    N1 = MydblLinkedList.GetNode(-1);
    cout << "\nNode Value is: " << N1->value;

    system("pause>0");
    return 0;
}