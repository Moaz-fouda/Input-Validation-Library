#include<iostream>
#include"ClsInputValidate.h"
#include<string>
using namespace std;
int main() {
	cout << ClsInputValidate::IsNumberBetween(5, 1, 10) << endl;
	cout << ClsInputValidate::IsNumberBetween(15.5, 10.0, 20.0) << endl;
	cout << ClsInputValidate::IsDateBetween(ClsDate(2022, 5, 15), ClsDate(2022, 1, 1), ClsDate(2022, 12, 31)) << endl;
	int x;
	cout << "Enter a valied Number : ";
	x= ClsInputValidate::ReadIntNumber("Please enter an integer number: ") ;
	cout << "You entered: " << x << endl;
	double y;
	cout << "Enter a valied Number : ";
	y = ClsInputValidate::ReadDoubleNumber("Please enter a double number: ");
	cout << "You entered: " << y << endl;
	int z;
	z = ClsInputValidate::ReadIntNumberBetween("Please enter an integer number between 1 and 100: ", 1, 100);
	cout << "You entered: " << z << endl;
	double w;
	w = ClsInputValidate::ReadDoubleNumberBetween("Please enter a double number between 1.0 and 100.0: ", 1.0, 100.0);
	cout << "You entered: " << w << endl;
	cout << ClsDate::IsValidDate(ClsDate(30, 2, 2020)) << endl;
	return 0;
}