#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void LoadFileContentToVector(string FileName, vector<string>& vFileContent)
{
	fstream File;

	File.open("MyFile.txt", ios::in);

	if (File.is_open())
	{
		string Line;

		while (getline(File, Line))
		{
			vFileContent.push_back(Line);
		}
		File.close();
	}
}

void SaveVectorToFile(string FileName, vector<string> vFileContent)
{
	fstream File;

	File.open("MyFile.txt", ios::out);

	if (File.is_open())
	{
		for (string& Line : vFileContent)
		{
			if (Line != "")
			{
				File << Line << endl;
			}
		}

		File.close();
	}
}

void UpdateRecordInFile(string FileName, string Record, string UpdateTo)
{
	vector <string> vFileContent;

	LoadFileContentToVector(FileName, vFileContent);

	for (string& Line : vFileContent)
	{
		if (Line == Record)
		{
			Line = UpdateTo;
		}
	}
	SaveVectorToFile(FileName, vFileContent);
}

void PrintFileContent(string FileName)
{
	fstream File;

	File.open(FileName, ios::in);

	if (File.is_open())
	{
		string Line;

		while (getline(File, Line))
		{
			cout << Line << endl;
		}

		File.close();
	}
}


int main()
{
    
	cout << "File Content Before Update.\n";
	PrintFileContent("MyFile.txt");

	UpdateRecordInFile("myFile.txt", "Yazan", "Tahseen");

	cout << "\n\nFile Content After Update.\n";
	PrintFileContent("MyFile.txt");


    return 0;
}