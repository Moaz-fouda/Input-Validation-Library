#pragma once
#include <iostream>
#include<string>
#include<vector>
#include"ClsString.h"
using namespace std;
class ClsDate {
private:
	short Year;
	short Month;
	short Day;
public:
	ClsDate() {
		time_t t = time(0);
		tm* now = localtime(&t);
		Day = now->tm_mday;
		Month = now->tm_mon + 1;
		Year = now->tm_year + 1900;
	}
	ClsDate(short d, short m, short y) {
		Day = d;
		Month = m;
		Year = y;
	}
	ClsDate(string Date) {
		vector<string> vDate;
		vDate = clsString::Split(Date,"/");
		Day = stoi(vDate[0]);
		Month = stoi(vDate[1]);
		Year = stoi(vDate[2]);
	}
	void SetDay(short d) {
		Day = d;

	}
	int GetDay() {
		return Day;
	}
	__declspec(property(get = GetDay, put = SetDay))short Day;
	void SetMonth(short m) {
		Month = m;
	}
	int GetMonth() {
		return Month;
	}
	__declspec(property(get = GetMonth, put = SetMonth))short Month;
	void SetYear(short y) {
		Year = y;

	}
	short Getyear() {
		return Year;
	}
	__declspec(property(get = Getyear, put = SetYear))short Year;
	void Print() {
		cout << DateTOstring() << endl;


	}
	static ClsDate GetDateSystem() {
		time_t t = time(0);
		tm* now = localtime(&t);
		short d, m, y;
		y = now->tm_year + 1900;
		m = now->tm_mon + 1;
		d = now->tm_mday;
		return ClsDate(d, m, y);
	}
static	bool IsLeapYear(short y) {
		return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
	}
bool IsLeapYear() {
	return IsLeapYear(Year);
}
static short NumberOfDaysInAMonth(short month, short year) {
	if (month < 1 || month>12)
		return 0;
	short DaysInMonth[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (month == 2 && IsLeapYear(year)) ? 29 : DaysInMonth[month - 1];

}
short NumberOfDaysInAMonth() {
	return NumberOfDaysInAMonth(Month, Year);
}
static	bool IsValidDate(ClsDate Date) {
		if (Date.Day < 1 || Date.Day > 31)
			return false;
		if (Date.Month <1 || Date.Month > 12)
			return false;
		if (Date.Month == 2) {
			if (IsLeapYear(Date.Year)) {
				if (Date.Day > 29)
					return false;
			}
			else {
				if (Date.Day > 28)
					return false;
			}
				
		}
		short Day = NumberOfDaysInAMonth(Date.Month, Date.Year);
		if (Date.Day > Day)
			return false;
		return true;

	}
	bool IsValidDate() {
		return IsValidDate(*this);
	}

	static string DateTOstring(ClsDate Date) {
		return to_string(Date.Day) + "/" + to_string(Date.Month) + "/" + to_string(Date.Year);
	}
	string DateTOstring() {
		return DateTOstring(*this);
	}
static	short NumberofDayInYear(short y) {
		return IsLeapYear(y) ? 366 : 365;
	}
	short NumberofDayInYear() {
		return NumberofDayInYear(Year);
	}
	static short NumberOfHoursInYear(short y) {
		return NumberofDayInYear(y) * 24;
	}
	short NumberOfHoursInYear() {
		return NumberOfHoursInYear(Year);
	}
	static short NumberOfMinutesInYear(short y) {
		return NumberOfHoursInYear(y) * 60;
	}
	short NumberOfMinutesInYear() {
		return NumberOfMinutesInYear(Year);
	}
	static short NumberOfSecondsInYear(short y) {
		return NumberOfMinutesInYear(y) * 60;
	}
	short NumberOfSecondsInYear() {
		return NumberOfSecondsInYear(Year);
	}
	static short DayOfWeekOrder(short Day, short Month, short Year)
	{
		short a, y, m;
		a = (14 - Month) / 12;
		y = Year - a;
		m = Month + (12 * a) - 2;
		
		return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	}
short DayOfWeekOrder() {
	return DayOfWeekOrder(Day, Month, Year);
}
static string DayShortName(short D) {
	string arr[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arr[D];	
}
static string DayShortName(short d, short m, short y) {
	string arrDayNames[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayNames[DayOfWeekOrder(d, m, y)];
}
string DayShortName() {
	string arrDayNames[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayNames[DayOfWeekOrder(Day, Month, Year)];
}
static string MonthName(short m) {
	string MonthName[] = { "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec" };
	return MonthName[m - 1];
}
string MonthName() {
	return MonthName(Month);
}
static void PrintMonthCalendar(short Month, short Year)
{
	int NumberOfDays;

	// Index of the day from 0 to 6
	int current = DayOfWeekOrder(1, Month, Year);

	NumberOfDays = NumberOfDaysInAMonth(Month, Year);

	// Print the current month name
	printf("\n  _______________%s_______________\n\n",
		MonthName(Month).c_str());

	// Print the columns
	printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

	// Print appropriate spaces
	int i;
	for (i = 0; i < current; i++)
		printf("     ");

	for (int j = 1; j <= NumberOfDays; j++)
	{
		printf("%5d", j);


		if (++i == 7)
		{
			i = 0;
			printf("\n");
		}
	}

	printf("\n  _________________________________\n");

}

void PrintMonthCalendar()
{
	PrintMonthCalendar(Month, Year);
}

static void PrintYearCalendar(int Year)
{
	printf("\n  _________________________________\n\n");
	printf("           Calendar - %d\n", Year);
	printf("  _________________________________\n");


	for (int i = 1; i <= 12; i++)
	{
		PrintMonthCalendar(i, Year);
	}

	return;
}

void PrintYearCalendar()
{
	printf("\n  _________________________________\n\n");
	printf("           Calendar - %d\n", Year);
	printf("  _________________________________\n");


	for (int i = 1; i <= 12; i++)
	{
		PrintMonthCalendar(i, Year);
	}

	return;
}
static short DaysFromTheBeginingOfTheYear(short Day, short M, short Y) {
	short TotalDays = 0;
	for (int i = 1; i <= M - 1; i++) {
		TotalDays += NumberOfDaysInAMonth(i, Y);
	}
	TotalDays += Day;
	return TotalDays;
}
short DaysFromTheBeginingOfTheYear() {

	short TotalDays = 0;
	for (int i = 1; i <= Month - 1; i++) {
		TotalDays += NumberOfDaysInAMonth(i, Year);
	}
	TotalDays += Day;
	return TotalDays;
}
static ClsDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year) {
	ClsDate Date;
	short RemainingDays = DateOrderInYear;
	short MonthDays = 0;
	Date.Year = Year;
	Date.Month = 1;
	while (true) {
		MonthDays = NumberOfDaysInAMonth(Date.Month, Year);
		if (RemainingDays > MonthDays) {
			RemainingDays -= MonthDays;
			Date.Month++;
		}
		else {
			Date.Day = RemainingDays;
			break;
		}
	}
	return Date;
}
 void AddDays(short Days) {
	 short RemainingDays = Days + DaysFromTheBeginingOfTheYear(Day, Month, Year);
	 short MonthDays = 0;       
	 Month = 1;
	 while (true) {
		 MonthDays = NumberOfDaysInAMonth(Month, Year);
		 if (RemainingDays > MonthDays) {
			 RemainingDays -= MonthDays;   
			 Month++;
			 if (Month > 12) { 
				 Month = 1;     
				 Year++; 
			 } 
		 } else { 
			 Day = RemainingDays; 
			 break;
		 }
	 }
 }
 static bool IsDate1BeforeDate2(ClsDate Date1, ClsDate Date2) {
	 return  (Date1.Year < Date2.Year) ? true : ((Date1.Year 
		 == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month
			 == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
 }
 bool IsDate1BeforeDate2(ClsDate Date) {
	 return IsDate1BeforeDate2(*this, Date);
 }
 static bool IsDate1EqualDate2 (ClsDate Date1, ClsDate Date2) {
	 return (Date1.Year == Date2.Year && Date1.Month == Date2.Month && Date1.Day == Date2.Day);
 }
 bool IsDate1EqualDate2(ClsDate Date) {
	 return IsDate1EqualDate2(*this, Date);
 }
 static bool IsLastDayInMonth(ClsDate Date) {
	 return(Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year));
 }
 bool IsLastDayInMonth() {
	 return IsLastDayInMonth(*this);
 }
 static bool IsLastMonthInYear(short m) {
	 return (m == 12);
 }
 bool IsLastMonthInYear() {
	 return IsLastMonthInYear(Month);
 }
 static ClsDate AddOneDay(ClsDate Date)
 {
	 if (IsLastDayInMonth(Date))
	 {
		 if (IsLastMonthInYear(Date.Month))
		 {
			 Date.Month = 1;
			 Date.Day = 1;
			 Date.Year++;
		 }
		 else
		 {
			 Date.Day = 1;
			 Date.Month++;
		 }
	 }
	 else
	 {
		 Date.Day++;
	 }

	 return Date;
 }

 void AddOneDay()

 {
	 *this = AddOneDay(*this);
 }
 static void  SwapDates(ClsDate& Date1, ClsDate& Date2)
 {

	 ClsDate TempDate;
	 TempDate = Date1;
	 Date1 = Date2;
	 Date2 = TempDate;

 }
 static int GetDifferenceInDays(ClsDate Date1, ClsDate Date2, bool IncludeEndDay = false)
 {
	 //this will take care of negative diff
	 int Days = 0;
	 short SawpFlagValue = 1;

	 if (!IsDate1BeforeDate2(Date1, Date2))
	 {
		 //Swap Dates 
		 SwapDates(Date1, Date2);
		 SawpFlagValue = -1;

	 }

	 while (IsDate1BeforeDate2(Date1, Date2))
	 {
		 Days++;
		 Date1 = AddOneDay(Date1);
	 }

	 return IncludeEndDay ? ++Days * SawpFlagValue : Days * SawpFlagValue;
 }
 int GetDifferenceInDays(ClsDate Date2, bool IncludeEndDay = false)
 {
	 return GetDifferenceInDays(*this, Date2, IncludeEndDay);
 }
 static short CalculateMyAgeInDays(ClsDate DateOfBirth)
 {
	 return GetDifferenceInDays(DateOfBirth, ClsDate::GetDateSystem(), true);
 }
 static ClsDate IncreaseDateByOneWeek(ClsDate& Date)
 {

	 for (int i = 1; i <= 7; i++)
	 {
		 Date = AddOneDay(Date);
	 }

	 return Date;
 }

 void IncreaseDateByOneWeek()
 {
	 IncreaseDateByOneWeek(*this);
 }
 ClsDate IncreaseDateByXWeeks(short Weeks, ClsDate& Date)
 {

	 for (short i = 1; i <= Weeks; i++)
	 {
		 Date = IncreaseDateByOneWeek(Date);
	 }
	 return Date;
 }

 void IncreaseDateByXWeeks(short Weeks)
 {
	 IncreaseDateByXWeeks(Weeks, *this);
 }
static ClsDate IncreaseDateByOneMonth(ClsDate& Date)
 {

	 if (Date.Month == 12)
	 {
		 Date.Month = 1;
		 Date.Year++;
	 }
	 else
	 {
		 Date.Month++;
	 }

	
	 short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);
	 if (Date.Day > NumberOfDaysInCurrentMonth)
	 {
		 Date.Day = NumberOfDaysInCurrentMonth;
	 }

	 return Date;
 }

 void IncreaseDateByOneMonth()
 {

	 IncreaseDateByOneMonth(*this);

 }
 static ClsDate DecreaseDateByOneDay(ClsDate Date)
 {
	 if (Date.Day == 1)
	 {
		 if (Date.Month == 1)
		 {
			 Date.Month = 12;
			 Date.Day = 31;
			 Date.Year--;
		 }
		 else
		 {

			 Date.Month--;
			 Date.Day = NumberOfDaysInAMonth(Date.Month, Date.Year);
		 }
	 }
	 else
	 {
		 Date.Day--;
	 }

	 return Date;
 }

 void DecreaseDateByOneDay()
 {
	 DecreaseDateByOneDay(*this);
 }
 static ClsDate DecreaseDateByOneWeek(ClsDate& Date)
 {

	 for (int i = 1; i <= 7; i++)
	 {
		 Date = DecreaseDateByOneDay(Date);
	 }

	 return Date;
 }

 void DecreaseDateByOneWeek()
 {
	 DecreaseDateByOneWeek(*this);
 }



};

	

