#include <iostream>
#include <vector>

using namespace std;

int main()
{
	//Declare Vector...Type : String ... Name : names...
	vector <int> num{ 1,2,3,4,5 };



	//Declare Iterator...
	vector <int>::iterator iter;


	//Use Iterator With For Loop...
	for (iter = num.begin(); iter != num.end(); iter++)
	{
		cout << *iter << "  ";
	}
	return 0;
}