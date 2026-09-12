// Make UpdateItem Method.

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

	if (MydblLinkedList.UpdateItem(2, 500))
	{
		cout << "\nAfter Updating Item (2)\n";
		MydblLinkedList.PrintList();
	}
	else
	{
		cout << "\nError: Index out of range\n";
	}

	

   system("pause>0");
   return 0;
}