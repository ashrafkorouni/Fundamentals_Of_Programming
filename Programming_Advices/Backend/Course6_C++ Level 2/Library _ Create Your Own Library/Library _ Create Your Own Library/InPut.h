#pragma once
#include <iostream>
#include <cstdlib>
#include "MathFunctions.h"

using namespace std;

namespace InPut
{
	int ReadPositiveNumber(string Messege)
	{
		int Number = 0;
		do
		{
			cout << Messege;
			cin >> Number;

		} while (Number < 1);
		return Number;
	}

	
}