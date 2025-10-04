// math tutor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//File name: Ingredient Adjuster
//programmer: Shaun
//Date: 10/4/2025

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(0));

	int num1 = rand() % 900 + 100;
	int num2 = rand() % 900 + 100;

	cout << "Solve the following addition problem:\n\n";
	cout << "   " << num1 << endl;
	cout << "+   " << num2 << endl;
	cout << "------" << endl;

	cout << "\nPress Enter when you are ready to see the answer...";
	cin.get();

	int sum = num1 + num2;
	cout << "   " << num1 << endl;
	cout << "+  " << num2 << endl;
	cout << "------" << endl;
	cout << "   " << sum << endl;

	return 0;
}


