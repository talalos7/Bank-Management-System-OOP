#pragma once
#include <iostream>
#include<string>
#include"clsDate.h"

class clsUtil
{
public:

	enum enCharType {
		SmallLetters = 1,
		CapitalLetters = 2,
		DigitNum = 3,
		MixChars = 4,
		SpecialChar = 5

	};

	static void Srand()
	{
		srand((unsigned)time(NULL));
	}

	static int RandomNumber(int From, int To)
	{
		short RandNum = rand() % (To - From + 1) + From;

		return RandNum;
	}

	static void FillArrayWithRandomNumbers(int arr[100], int arrLength, int From, int To)
	{
		for (int i = 0; i < arrLength; i++)

			arr[i] = RandomNumber(From, To);
	}

	static void ShuffleArray(int Arr[100], int ArrLength)
	{
		for (int i = 0; i < ArrLength; i++)
		{
			int index1 = RandomNumber(1, ArrLength) - 1;
			int index2 = RandomNumber(1, ArrLength) - 1;

			Swap(Arr[index1], Arr[index2]);
		}
	}

	static void ShuffleArray(string Arr[100], int ArrLength)
	{
		for (int i = 0; i < ArrLength; i++)
		{
			int index1 = RandomNumber(1, ArrLength) - 1;
			int index2 = RandomNumber(1, ArrLength) - 1;

			Swap(Arr[index1], Arr[index2]);
		}
	}

	static char GetRandomCharecter(enCharType CharType)
	{

		if (CharType == MixChars)
		{
			CharType = (enCharType)RandomNumber(1, 3);
		}

		switch (CharType)
		{
		case enCharType::CapitalLetters:
		{
			return char(RandomNumber(65, 90));
			break;
		}

		case enCharType::SmallLetters:
		{
			return char(RandomNumber(97, 122));
			break;
		}

		case enCharType::SpecialChar:
		{
			return char(RandomNumber(33, 47));
			break;

		}

		case enCharType::DigitNum:
		{
			return char(RandomNumber(48, 57));
			break;

		}

		default:
		{
			return char(RandomNumber(65, 90));
			break;
		}

		}

	}

	static string GenerateWord(enCharType CharType, short Length)
	{
		string Word = "";

		for (int i = 1; i <= Length; i++)
		{

			Word = Word + GetRandomCharecter(CharType);

		}
		return Word;

	}

	static string GenerateKey(enCharType CharType = CapitalLetters) {

		string Key;

		Key = GenerateWord(enCharType::CapitalLetters, 4) + "-";
		Key = Key + GenerateWord(enCharType::CapitalLetters, 4) + "-";
		Key = Key + GenerateWord(enCharType::CapitalLetters, 4) + "-";
		Key = Key + GenerateWord(enCharType::CapitalLetters, 4);


		return Key;
	}

	static void GenerateKeysInArrays(short NumberOfKeys, string Arr[100])
	{

		for (int i = 0; i <= NumberOfKeys - 1; i++)
		{
			Arr[i] = GenerateKey();

		}

	}

	static void FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short WordLength)
	{
		for (int i = 0; i < arrLength; i++)

			arr[i] = GenerateWord(CharType, WordLength);
	}

	static void Swap(int& A, int& B)
	{

		int Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(float& A, float& B)
	{

		float Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(double& A, double& B)
	{

		double Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(long& A, long& B)
	{

		long Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(bool& A, bool& B)
	{

		bool Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(string& A, string& B)
	{

		string Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(char& A, char& B)
	{

		bool Temp;
		Temp = A;
		A = B;
		B = Temp;
	}

	static void Swap(clsDate& A, clsDate& B)
	{

		clsDate::SwapDates(A, B);
	}

	static string Tabs(short NumberOfTabs)
	{
		string t = "";
		for (int i = 1; i < NumberOfTabs; i++)
		{
			t = t + "\t";
			cout << t;
		}
		return t;
	}

	static string EncryptText(string Text, short EncryptionKey = 2)
	{
		for (int i = 0; i <= Text.length(); i++)
		{
			Text[i] = char((int)Text[i] + EncryptionKey);
		}
		return Text;
	}

	static string DecryptText(string Text, short EncryptionKey = 2)
	{
		for (int i = 0; i <= Text.length(); i++)
		{
			Text[i] = char((int)Text[i] - EncryptionKey);
		}
		return Text;
	}

	static void FillArrayWithRandomKeys(string arr[100], int arrLength, enCharType CharType)
	{
		for (int i = 0; i < arrLength; i++)

			arr[i] = GenerateKey(CharType);
	}

	static string NumberToText(int Number)
	{
		if (Number == 0)
		{
			return "";
		}

		if (Number >= 1 && Number <= 19)
		{
			string arr[] = { "" , "One" , "Two" , "Three" , "Four" , "Five" , "Six",
			"Seven" , "Eight" , "Nine" , "Ten" , "Eleven" , "Twelve" , "Thirteen" , "Fourteen" ,
			"Fifteen" ,"Sixteen", "Seventeen" , "Eighteen" , "Ninteen" };

			return arr[Number] + " ";
		}

		if (Number >= 20 && Number <= 99)
		{
			string arr[] = { "" , "" , "Twenty" , "Thirty" , "Fourty" , "Fifty" ,
				"Sixty" , "Sevnty" , "Eighty", "Ninty" , };

			return arr[Number / 10] + " " + NumberToText(Number % 10);

		}

		if (Number >= 100 && Number <= 199)
		{
			return "One Hundred " + NumberToText(Number % 100);
		}

		if (Number >= 200 && Number <= 999)
		{
			return NumberToText(Number / 100) + " Hundred " + NumberToText(Number % 100);
		}

		if (Number >= 1000 && Number <= 1999)
		{
			return "One Thousand " + NumberToText(Number % 1000);
		}

		if (Number >= 2000 && Number <= 999999)
		{
			return NumberToText(Number / 1000) + "Thousand " + NumberToText(Number % 1000);
		}

		if (Number >= 1000000 && Number <= 1999999)
		{
			return "One Million " + NumberToText(Number % 1000000);
		}

		if (Number >= 2000000 && Number <= 999999999)
		{
			return NumberToText(Number / 1000000) + "Million " + NumberToText(Number % 1000000);
		}

		if (Number >= 1000000000 && Number <= 1999999999)
		{
			return "One Billion " + NumberToText(Number % 1000000000);
		}

		else
		{
			return NumberToText(Number / 1000000000) + "Billion " + NumberToText(Number % 1000000000);
		}

	}
};
