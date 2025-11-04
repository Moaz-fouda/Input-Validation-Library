#pragma once
#include <string>
#include"ClsDate.h"
#include<iostream>
using namespace std;
class ClsInputValidate
{
	public:
		static bool IsNumberBetween(int Number, int Min, int Max) {
			return Number >= Min && Number <= Max;
		}
		static bool IsNumberBetween(double Number, double Min, double Max) {
			return Number >= Min && Number <= Max;
		}
		static bool IsDateBetween(ClsDate Date, ClsDate Min, ClsDate Max) {
			if(ClsDate::IsDate1BeforeDate2(Date,Max)&&ClsDate::IsDate1BeforeDate2(Min,Date))
				return true;
			else
				return false;
		}
		static int ReadIntNumber(string Message) {
			int Number;
			cin >> Number;
			while(cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid input. " << Message;
				cin >> Number;
			}
			return Number;
		
		}
		static double ReadDoubleNumber(string Message) {
			double Number;
			cin >> Number;
			while (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid input. " << Message;
				cin >> Number;
			}
			return Number;
		}
		static int ReadIntNumberBetween(string Message, int Min, int Max) {
			int Number = ReadIntNumber(Message);
			while (!IsNumberBetween(Number, Min, Max)) {
				cout << "Invalid input. " << Message;
				Number = ReadIntNumber(Message);
			}
			return Number;
		}
		static double ReadDoubleNumberBetween(string Message, double Min, double Max) {
			double Number = ReadDoubleNumber(Message);
			while (!IsNumberBetween(Number, Min, Max)) {
				cout << "Invalid input. " << Message;
				Number = ReadDoubleNumber(Message);
			}
			return Number;
		}
		static bool IsValidDate(ClsDate Date) {
			return Date.IsValidDate();
		}
	
};
