#pragma once
#include <iostream>
#include <string>
#include <cctype>
#include <vector>
using namespace std;

class clsString
{
private:
	string _Value;
	static char InvertLetterCase(char C)
	{
		return islower(C) ? toupper(C) : tolower(C);
	}
	static 	bool isVowel(char C1)
	{
		C1 = tolower(C1);
		return (C1 == 'a' || C1 == 'e' || C1 == 'i' || C1 == 'o' || C1 == 'u');
	}



public:
	clsString()
	{
		_Value = "";
	}
	clsString(string Value)
	{
		_Value = Value;
	}

	void SetValue(string S)
	{
		_Value = S;
	}
	string GetValue()
	{
		return _Value;
	}
	__declspec(property(get = GetValue, put = SetValue)) string Value;

	static void UppercaseFirstCharInString(string& St)
	{
		bool isFirstLetter = true;
		for (size_t i = 0; i < St.length(); i++)
		{
			if (St.at(i) != ' ' && isFirstLetter)
			{
				if (islower(St.at(i)))
				{
					St.at(i) = toupper(St.at(i));
				}

			}
			isFirstLetter = St.at(i) == ' ' ? true : false;
		}
	}
	void UppercaseFirstCharInString()
	{
		UppercaseFirstCharInString(_Value);
	}

	static void UperAllString(string& S1)
	{
		for (size_t i = 0; i < S1.length(); i++)
		{
			S1[i] = toupper(S1[i]);
		}
	}
	void UperAllString()
	{
		UperAllString(_Value);
	}

	static void LoweAllString(string& S1)
	{
		for (size_t i = 0; i < S1.length(); i++)
		{
			S1[i] = tolower(S1[i]);
		}
	}
	void LoweAllString()
	{
		LoweAllString(_Value);
	}

	 static void InvertAllString(string& S1)
	{
		for (size_t i = 0; i < S1.length(); i++)
		{
			S1[i] = InvertLetterCase(S1[i]);
		}
	}
	 void InvertAllString()
	{
		InvertAllString(_Value);
	}

	 static short CountCapitalLetters(const string& S1)
	 {
		 short counter = 0;
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (isupper(S1[i]))
				 counter++;

		 }
		 return counter;
	 }
	 short CountCapitalLetters()
	 {
		 return CountCapitalLetters(_Value);
	 }

	 static short CountSmalLetters(const string& S1)
	 {
		 short counter = 0;
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (islower(S1[i]))
				 counter++;
		 }
		 return counter;
	 }
	 short CountSmalLetters()
	 {
		 return CountSmalLetters(_Value);
	 }

	 static short CharacterFreq(const string& S1, char C1)
	 {
		 short Frequency = 0;
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (S1[i] == C1)
				 Frequency++;
		 }
		 return Frequency;
	 }
	 short CharacterFreq(char C1)
	 {
		 return CharacterFreq(_Value, C1);
	 }

	 static	short CharacterFreqMatchCase(const string& S1, char C1, bool Sensetive)
	 {
		 short Counter = 0;
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (Sensetive)
			 {
				 if (S1[i] == C1)
					 Counter++;
			 }
			 else
			 {
				 if (isupper(S1[i]) == isupper(C1))
				 {
					 Counter++;
				 }
			 }
		 }
		 return Counter;
	 }
	 short CharacterFreqMatchCase(char C1, bool Sensetive)
	 {
		 return  CharacterFreqMatchCase(_Value, C1, Sensetive);
	 }

	 static	short CountVowels(const string& S1)
	 {
		 short counter = 0;
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (isVowel(S1[i]))
				 counter++;
		 }
		 return counter;
	 }
	 short CountVowels()
	 {
		 return CountVowels(_Value);
	 }

	 static	void PrintVowels(const string& S1)
	 {
		 for (size_t i = 0; i < S1.length(); i++)
		 {
			 if (isVowel(S1[i]))
				 cout << S1[i] << "    ";
		 }
	 }
	 void PrintVowels()
	 {
		  PrintVowels(_Value);
	 }

	 static void PrintEachWordInSTringV2(string S1)
	 {
		 string delim = " ";
		 string Word = "";
		 short pos = 0;
		 while (S1.find(delim) != string::npos)
		 {
			 pos = S1.find(delim);
			 Word = S1.substr(0, pos);
			 if (Word != "")
			 {
				 cout << endl << Word;
			 }
			 S1.erase(0, pos + delim.length());
		 }
		 if (S1 != "")
		 {
			 cout << endl << S1;
		 }
	 }
	 void PrintEachWordInSTringV2()
	 {
		 PrintEachWordInSTringV2(_Value);
	 }

	 static string JoinString(vector <string>& vTokens, string Separator)
	 {
		 string S1 = "";
		 for (const string& Token : vTokens)
		 {
			 if (Token != vTokens[vTokens.size() - 1])
				 S1 = S1 + Token + Separator;
			 else
				 S1 = S1 + Token;

		 }
		 return S1;
	 }
	 static	string JoinString(string Arr[100], short length, string Separator)
	 {
		 string S1 = "";
		 for (size_t i = 0; i < length - 1; i++)
		 {
			 S1 = S1 + Arr[i] + Separator;
		 }
		 S1 = S1 + Arr[length - 1];
		 return S1;
	 }

	 static vector <string> Split(string S1, string delim)
	 {
		 vector <string> vTokens;
		 string Token = "";
		 short pos = 0, counter = 0;
		 while (S1.find(delim) != string::npos)
		 {
			 pos = S1.find(delim);
			 Token = S1.substr(0, pos);
			 if (Token != "")
			 {
				 vTokens.push_back(Token);
			 }
			 S1.erase(0, pos + delim.length());
		 }
		 if (S1 != "")
		 {
			 vTokens.push_back(S1);
		 }
		 return vTokens;
	 }
	 vector <string> Split(string delim)
	 {
		 return  Split(_Value,delim);
	 }

	 static void TrimLeft(string& S1)
	 {
		 short Start = 0;
		 if ((S1.find_first_not_of(" ")) != string::npos)
		 {
			 Start = S1.find_first_not_of(" ");
			 S1 = S1.substr(Start);
		 }
	 }
	 void TrimLeft()
	 {
		 TrimLeft(_Value);
	 }

	 static	void TrimRight(string& S1)
	 {
		 short End = 0;
		 if ((S1.find_last_not_of(" ")) != string::npos)
		 {
			 End = S1.find_last_not_of(" ");

			 S1 = S1.substr(0, End + 1);
		 }
	 }
	 void TrimRight()
	 {
		 TrimRight(_Value);
	 }

	 static void Trim2(string& S1)
	 {
		  TrimLeft(S1);
		  TrimRight(S1);
	 }
	 void Trim2()
	 {
		 Trim2(_Value);
	 }

	 static	void ReverseWordsString2(string&  S1)
	 {
		 vector <string> vString;
		 string S2 = "";
		 vString = Split(S1," ");
		 vector <string>::iterator Iter;
		 Iter = vString.end();
		 while (Iter != vString.begin())
		 {
			 Iter--;
			 S2 = S2 + *Iter + " ";
		 }

		 S2 = S2.substr(0, S2.length() - 1);
		 S1 = S2;
	 }
	 void ReverseWordsString2()
	 {
		 ReverseWordsString2(_Value);
	 }
	 static string ReplaceWord(string S1, string StringToReplace, string sRepalceTo, bool MatchCase = true)
	 {

		 vector<string> vString = Split(S1, " ");

		 for (string& s : vString)
		 {

			 if (MatchCase)
			 {
				 if (s == StringToReplace)
				 {
					 s = sRepalceTo;
				 }

			 }
			 else
			 {
				 LoweAllString(s);
				 LoweAllString(StringToReplace);

				 if ( s == StringToReplace )
				 {
					 s = sRepalceTo;
				 }

			 }

		 }

		 return JoinString(vString, " ");
	 }

	 string ReplaceWord(string StringToReplace, string sRepalceTo)
	 {
		 return ReplaceWord(_Value, StringToReplace, sRepalceTo);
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
		 _Value = RemovePunctuations(_Value);
	 }



};

