// Constructors

#include <iostream>
using namespace std;

class clsAdress
{
private:

	string _AdressLine1;
	string _AdressLine2;
	string _POBox;
	string _ZipCode;

public:

	clsAdress(string AdressLine1, string AdressLine2, string POBox, string ZipCode) // This Is Constructor
	{
		_AdressLine1 = AdressLine1;
		_AdressLine2 = AdressLine2;
		_POBox = POBox;
		_ZipCode = ZipCode;
	}

	clsAdress(clsAdress& old_obj) // This Is Copy Constructor
	{
		_AdressLine1 = old_obj.getAdressLine1();
		_AdressLine2 = old_obj.getAdressLine2();
		_POBox = old_obj.getPOBox();
		_ZipCode = old_obj.getZipCode();
	}

	void setAdressLine1(string AdressLine1)
	{
		_AdressLine1 = AdressLine1;
	}

	string getAdressLine1()
	{
		return _AdressLine1;
	}

	void setAdressLine2(string AdressLine2)
	{
		_AdressLine2 = AdressLine2;
	}

	string getAdressLine2()
	{
		return _AdressLine2;
	}

	void setPOBox(string POBox)
	{
		_POBox = POBox;
	}

	string getPOBox()
	{
		return _POBox;
	}

	void setZipCode(string ZipCode)
	{
		_ZipCode = ZipCode;
	}

	string getZipCode()
	{
		return _ZipCode;
	}

	void Print()
	{
		cout << "\nAddress Details:\n";
		cout << "------------------------";
		cout << "\nAdressLine1: " << _AdressLine1 << endl;
		cout << "AdressLine2: " << _AdressLine2 << endl;
		cout << "POBox: " << _POBox << endl;
		cout << "ZipCode: " << _ZipCode << endl;
	}

};


int main()
{
	clsAdress Adress1("Swidaa", "Shahba", "25564", "A150");
	Adress1.Print();
	
	clsAdress Adress2 = Adress1;
	Adress2.Print();

	clsAdress Adress3(Adress2);
	Adress3.Print();

	


	system("pause>0");
	return 0;
}