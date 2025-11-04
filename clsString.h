#pragma once
#include <string>
#include <vector>
#include <iostream>
using namespace std;
class clsString
{
private:
	string _str;
public:
	clsString() {
		_str = "";

	}
	clsString(string str) {
		_str = str;
	}
	string GetStr() {
		return _str;
	}
	void SetStr(string str) {
		_str = str;
	}
	__declspec(property(get = GetStr, put = SetStr)) string Str;
	short Length() {
		return _str.length();
	}
	static short Length(string x) {
		return x.length();
	}
static	short CountWords(string x) {
		string Delimiters = " ";
		short Count = 0;
		size_t pos = 0;
		while ((pos = x.find_first_not_of(Delimiters, pos)) != string::npos) {
			Count++;
			pos = x.find_first_of(Delimiters, pos);
		}
		return Count;

	}
short CountWords() {
		return CountWords(_str);
}
static string  UpperFirstLetterOfEachWord(string S1) {
	bool IsFirstLetter = true;
	for (short i = 0; i < S1.length(); i++) {
		if(S1[i]!=' '&&IsFirstLetter)
			S1[i] = toupper(S1[i]);
		IsFirstLetter = (S1[i] == ' ') ? true : false;
	}
	return S1;
}
void UpperFirstLetterOfEachWord() {
		_str = UpperFirstLetterOfEachWord(_str);
}
static string  LowerFirstLetterOfEachWord(string S1) {
	bool IsFirstLetter = true;
	for (short i = 0; i < S1.length(); i++) {
		if (S1[i] != ' ' && IsFirstLetter)
			S1[i] = tolower(S1[i]);
		IsFirstLetter = (S1[i] == ' ') ? true : false;
	}
	return S1;
}
void LowerFirstLetterOfEachWord() {
	_str = LowerFirstLetterOfEachWord(_str);
}
static string UpperAllLetters(string S1) {
		for (short i = 0; i < S1.length(); i++) {
			S1[i] = toupper(S1[i]);
		}
		return S1;
}
void UpperAllLetters() {
	_str = UpperAllLetters(_str);
}
static string LowerAllLetters(string S1) {
	for (short i = 0; i < S1.length(); i++) {
		S1[i] = tolower(S1[i]);
	}
	return S1;
}
void LowerAllLetters() {
	_str = LowerAllLetters(_str);
}
static char InvertLetterCase(char C1) {
	return isupper(C1) ? tolower(C1) : toupper(C1);
}
void InvertLetterCase() {
	for (short i = 0; i < _str.length(); i++) {
		_str[i] = InvertLetterCase(_str[i]);
	}
}
	static string InvertLettersCase(string S1) {
		for (short i = 0; i < S1.length(); i++) {
			S1[i] = InvertLetterCase(S1[i]);
		}
		return S1;
	}
	enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };
	static short CountLetters(string S1, enWhatToCount WhatToCount=All) {
		short Count = 0;
		if(WhatToCount==All)
			return S1.length();
		for (short i = 0; i < S1.length(); i++) {
			if (WhatToCount == SmallLetters && islower(S1[i]))
				Count++;
			else if (WhatToCount == CapitalLetters && isupper(S1[i]))
				Count++;
		}
		return Count;
		
	}
	short CountLetters(enWhatToCount WhatToCount = All) {
		return CountLetters(_str, WhatToCount);
	}
	static short  CountCapitalLetters(string S1)
	{

		short Counter = 0;

		for (short i = 0; i < S1.length(); i++)
		{

			if (isupper(S1[i]))
				Counter++;

		}

		return Counter;
	}
	short  CountCapitalLetters()
	{
		return CountCapitalLetters(_str);
	}
	static short  CountSmallLetters(string S1)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (islower(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short  CountSmallLetters()
	{
		return CountSmallLetters(_str);
	}
	static bool IsVowel(char Ch1)
	{
		Ch1 = tolower(Ch1);

		return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u'));

	}
	
	static short CountVowels(string S1)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (IsVowel(S1[i]))
				Counter++;
		}
		return Counter;
	}
	short CountVowels()
	{
		return CountVowels(_str);
	}

	static vector<string> Split(string S1, string Delim)
	{

		vector<string> vString;

		short pos = 0;
		string sWord;

		 
		while ((pos = S1.find(Delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos);   
			if (sWord != "")
			{
				vString.push_back(sWord);
			}

			S1.erase(0, pos + Delim.length());  
		}

		if (S1 != "")
		{
			vString.push_back(S1); 
		}

		return vString;

	}
	vector<string> Split(string Delim)
	{
		return Split(_str, Delim);
	}
	static string RemovePunctuations(string S1)
	{

		string S2 = "";

		for (short i = 0; i < S1.length(); i++)
		{
			if (!ispunct(S1[i]))
			{
				S2 += S1[i];
			}
		}

		return S2;

	}

	void RemovePunctuations()
	{
		_str = RemovePunctuations(_str);
		
	}



};
