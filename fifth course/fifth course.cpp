#include <iostream>
#include <string>
#include <cstdlib>
#include "clsUtil.h"
#include "osama.h"



using namespace std;
					/*	For Problem --1--	*/
string ColumSperator(int i) {
	if (i < 10)
		return "   |";
	else
		return "  |";

}

void printHeadertabl() {
	cout << "\n\n\t\t\t Multipliaction Table for 1 TO 10 \n\n\n";
	cout << "\t";
	for (int i = 1; i <= 10; i++)
	{
		cout << i << "\t";
	}
	//cout << "                                                              " << endl;
	cout << "\n-----------------------------------------------------------------------------------\n";
}

void printMultipliactionTable() {
	printHeadertabl();

	for (int i = 1;i <= 10;i++)
	{
		cout << " " << i << ColumSperator(i) << "\t";
		for (int j = 1; j <= 10; j++)
		{
			cout << i * j << "\t";
		}
		cout << "\n";
	}
}

					/*	For Problem --2--&--3--	*/

enum enPrimNotPrim { Prim = 1, NotPrim = 2 };

int ReadPositiveNumber(string mes)
{
	int num = 0;
	do
	{
		cout << mes << endl;
		cin >> num;
	} while (num < 0);
	return num;
}

enPrimNotPrim CheckPrim(int number) {
	int M = round(number / 2);
	for (int counter = 2; counter <= M; counter++) {
		if (number % counter == 0)
			return enPrimNotPrim::NotPrim;
	}
	return enPrimNotPrim::Prim;
}

void PrintPrimNumaberForm1toN(int number) {
	cout << "\n";
	cout << "Prim Number From 1 To " << number << "are\n";

	for (int i = 1; i <= number; i++) {
		if (CheckPrim(i) == enPrimNotPrim::Prim)
			cout << i << endl;
	}
}

					/*	For Problem --3--&--4--	*/

bool CheckIsPerfectNumber(int num) {
	int sum = 0;
	for (int i = 1; i < num; i++) {
		if (num % i == 0) {
			sum += i;
		}
	}
	return num == sum;
}

void PrintResult(int num) {
	if (CheckIsPerfectNumber(num))
		cout << num << " Is a perfect nummber.";
	else
		cout << num << " Is not a perfect nummber.";
}

					/*	For Problem --4--	*/
void PrintPerfectNumberFrom1ToN(int num) {
	for (int i = 1; i < num; i++) {
		if (CheckIsPerfectNumber(i)) {
			cout << i << endl;
		}
	}
}

					/*	For Problem --5--	*/
void PrintDigits(int num) {
	int remander = 0;
	while (num > 0) {
		remander = num % 10;
		num = num / 10;
		cout << remander << endl;
	}
}

					/*	For Problem --6--	*/
void SumOfDigits(int num) {
	int remander = 0;
	int sum = 0;
	while (num > 0) {
		remander = num % 10;
		num = num / 10;
		sum += remander;
	}
	cout << sum << endl;
}

					/*	For Problem --7--	*/
int ReversNumber(int num) {
	int remander = 0;
	int revNumber = 0;
	while (num > 0)
	{
		remander = num % 10;
		num = num / 10;
		revNumber = revNumber * 10 + remander;
	}
	return revNumber;
}

					/*	For Problem --8--	*/
int PrintRebatedOfNumber(int num , int num1) {
	int remander = 0;
	int rebated = 0;
	while (num > 0) {
		remander = num % 10;
		num = num / 10;
		if (remander == num1)
			rebated += 1;
	}
	return rebated;
}

					/*	For Problem --9--	*/
void PrintDigitsFrequencey(int num) {
	for(int i = 0; i < 10 ; i++)
	{
		short digitFrequencey = 0;
		digitFrequencey = PrintRebatedOfNumber(num, i);

		if (digitFrequencey > 0)
			cout << "Digit " << i << " is repeated " << digitFrequencey << " times." << endl;
	}
}

					/*	For Problem --10--	*/
void PrintDigitsInOrder(int num) {
	int remander = 0;
	while (num > 0) {
		remander = num % 10;
		num = num / 10;
		cout << remander << endl;
	}
}

					/*	For Problem --11--	*/
bool CheckPalindormeNumber(int num) {
	return num ==  ReversNumber(num);
}

					/*	For Problem --12--	*/

void PrintInvertedPatern(int num) {
	for (int i = num; i > 0; i--) 
	{
		for (int j = i; j > 0; j--)
		{
			cout << i ;
		
		}
		cout << endl;
	}
}

					/*	For Problem --13--	*/
void PrintNumberPatern(int num) {
	for (int i = 1; i <= num; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			cout << i;

		}
		cout << endl;
	}
}

					/*	For Problem --14--	*/
void PrintInvertedLetterPatern(int num) {
	 
	for (int i = num; i > 0; i--)
	{
		int ch = 64 + i;
		for (int j = i; j > 0; j--)
		{
			cout << char(ch);
		}
		cout << endl;
	}
}

					/*	For Problem --15--	*/
void PrintLetterPatern(int num) {
	for (int i = 1; i <= num; i++)
	{
		int ch = 64 + i;
		for (int j = 1; j <= i; j++)
		{
			cout << char(ch);

		}
		cout << endl;
	}
}

					/*	For Problem --16--	*/
void PrintWordsFromAAAToZZZ() {
	string word = "";
	for (int i = 65; i <= 90; i++)
	{
		for (int j = 65; j <= 90; j++)
		{
			for (int q = 65; q <= 90; q++)
			{
				word = word + char(i);
				word = word + char(j);
				word = word + char(q);

				cout << word << endl;

				word = "";
			}
		}

		cout << "\n---------------------------------------\n";
	}
}

					/*	For Problem --17--	*/
string ReadString (string mes)
{

	string word = "";
	do
	{
		cout << mes << endl;
		cin >> word;
	} while (word == "");
	return word;
}

bool guesspassword(string password)  {
	string word = "";
	int counter = 0;
	for (int i = 65; i <= 90; i++)
	{
		for (int j = 65; j <= 90; j++)
		{
			for (int q = 65; q <= 90; q++)
			{
				counter++;
				word = word + char(i);
				word = word + char(j);
				word = word + char(q);

				cout << "Trial [" << counter << "] : " << word << endl;

				if (word == password)
				{
					cout << "\nPassword is : " << word << endl;
					cout << "Found after " << counter << " Trial\n";
					return true;
				}

				word = "";
			}
		}

		//cout << "\n---------------------------------------\n";
	}
}

					/*	For Problem --18--	*/
string EncryptText(string text, short Encryptionkey) {
	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] + Encryptionkey);
	}
	return text;
}

string DecryptText(string text, short Encryptionkey) {
	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] - Encryptionkey);
	}
	return text;
}

					/*	For Problem --19--	*/
int RandomNumber(int from, int to)
{
	return rand() % (to - from + 1) + from;
}

					/*	For Problem --20--	*/
enum enCharcterType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3,  Digit = 4 };

char RandomCharacter(enCharcterType chartype)
{
	switch (chartype)
	{
		case enCharcterType::SmallLetter:
		{
			return char(RandomNumber(97, 122));
		}
			
		case enCharcterType::CapitalLetter:
		{
			return char(RandomNumber(65, 90));
		}
		case enCharcterType::SpecialCharacter:
		{
			return char(RandomNumber(33, 47));
		}
		case enCharcterType::Digit:
		{
			return char(RandomNumber(48, 57));
		}
	}
}

				    /*	For Problem --21--	*/
string GenerateRandomWord(int length, enCharcterType chartype)
{
	string word = "";
	for (int i = 0; i < length; i++)
	{
		word += RandomCharacter(chartype);
	}
	return word;
}

string GenerateKey()
{
	string key = "";
	key = GenerateRandomWord(4, enCharcterType::CapitalLetter) + "-" +
		GenerateRandomWord(4, enCharcterType::CapitalLetter) + "-" +
		GenerateRandomWord(4, enCharcterType::CapitalLetter) + "-" +
		GenerateRandomWord(4, enCharcterType::CapitalLetter);
	return key;
}

void GenerateKeys(int num)
{
	for (int i = 1; i <= num; i++)
	{
		cout << "Key [" << i  << "] : " << GenerateKey() << endl;
	}
}


					/*	For Problem --22--	*/

void ReadArrayFromUser(int arr[100], int &arrlenght)
{
	cout << "Enter number of elements \n";
	cin >> arrlenght;

	cout << "Enter the elements of the array \n";
	for(int i = 0; i < arrlenght; i++)
	{
		cout << "Element [" << i + 1 << "] : ";
		cin >> arr[i];
	}
	cout << "\n \n";
}

void PrintArray(int arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
		cout << arr[i] << " ";
	cout << "\n";  
}

int TimesRepeated(int Number, int arr[100], int arrLength)
{
	int count = 0;  
	for (int i = 0; i <= arrLength - 1; i++)
	{
		if (Number == arr[i])  
		{
			count++; 
		}
	}
	return count;  
}

					/*	For Problem --23--	*/
void GenerateElementArr(int arra[100], int& arralength) {

	arralength = ReadPositiveNumber("Enter How meny Element you want : ");
	for (int i = 0; i < arralength; i++)
	{
		arra[i] =  RandomNumber(-100, 100);
	}
}

					/*	For Problem --24--	*/

int MaxOfRandomElementArray(int arra[100], int arralength) {
	int max = arra[0];
	for (int i = 0; i < arralength; i++)
	{
		if (max < arra[i])
			max = arra[i];
	}
	return max;
}

					/*	For Problem --25--	*/

int MinOfRandomElementArray(int arra[100], int arralength) {
	int min = arra[0];
	for (int i = 0; i < arralength; i++)
	{
		if (min > arra[i])
			min = arra[i];
	}
	return min;
}

					/*	For Problem --26--	*/

int SumOfRandomElementArray(int arra[100], int arralength) {
	int sum = 0;
	for (int i = 0; i < arralength; i++)
	{
		sum += arra[i];
	}
	return sum;
}

					/*	For Problem --27--	*/

float AveragOfRandomElementArray(int arra[100], int arralength) {
    if (arralength == 0) return 0.0f;
    return static_cast<float>(SumOfRandomElementArray(arra, arralength)) / arralength;
}

					/*	For Problem --28--	*/

void CopyArray (int arra[100], int Copyarra[100], int arralength, int& Copyarralength) 
{
	for (int i = 0; i < arralength; i++)
	{
		Copyarra[i] = arra[i];
	}
	// set the copied array length to avoid using an uninitialized variable
	Copyarralength = arralength;
}

					/*	For Problem --29--	*/

void CopyOnlyPrimaryNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arr2Lenght)
{
	int Counter = 0;  

	for (int i = 0; i < arrLength; i++)
	{

		if (CheckPrim(arrSource[i]) == enPrimNotPrim::Prim)
		{

			arrDestination[Counter] = arrSource[i];
			Counter++;  
		}

	}
}

					/*	For Problem --30--	*/

void SumOfarrays(int arr1[100], int arr2[100], int arrSum[100], int arrlength)
{
	for(int i = 0; i < arrlength; i++)
	{
		arrSum[i] = arr1[i] + arr2[i];
	}
}

					/*	For Problem --31--	*/

void GenerateElementArrayFrom1ToN(int arra[100], int& arralength) {

	arralength = ReadPositiveNumber("Enter How meny Element you want : ");
	for (int i = 0; i < arralength; i++)
	{
		arra[i] = i + 1;
		
	}
}

void Swap(int& A, int& B)
{
	int Temp;
	Temp = A;
	A = B;
	B = Temp;

}

void ShuffleArray(int arr[100], int arrLength)
{

	for (int i = 0; i < arrLength; i++)
	{
		int index1 = RandomNumber(1, arrLength) - 1;
		int index2 = RandomNumber(1, arrLength) - 1;
		Swap(arr[index1], arr[index2]);
	}
}

					/*	For Problem --32--	*/

void CopyArrayInReverse(int arr[100], int Copyarr[100], int arrLength, int& CopyarrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		Copyarr[i] = arr[arrLength - 1 - i];
	}
	CopyarrLength = arrLength;
}

					/*	For Problem --33--	*/

void FillArrayWithKeys(string arr[100], int arrLength)
{
	for (int i = 0; i < arrLength; i++)
	{
		arr[i] = GenerateKey();
	}
}

void GenerateKeysInArray(string arra[100],int arralength)
{
	for (int i = 0; i < arralength; i++)
	{
		cout << "Array [" << i << "] : " << arra[i] << endl;
	}
}

					/*	For Problem --34--	*/

void SearchElementInArray(int arr[100], int arrLength)
{
	int elementToSearch = ReadPositiveNumber("Enter the element you want to search : ");
	bool result = false;
	for (int  i =0 ; i < arrLength; i++)
	{
		if(elementToSearch == arr[i])
		{
			cout << "Number you are looking for : " << elementToSearch << endl;
			cout << "Found at index : " << i << endl;
			cout << "Found at order : " << i + 1 << endl;
			result = true;
		}
	}

	if (!result)
	{
		cout << "Number you are looking for : " << elementToSearch << endl;
		cout << "The Number is not found in array  :-(\n";
	}

}


					/*	For Problem --36--	*/

void AddArrayNumber(int number, int arr[100], int &arrlength)
{
	arrlength++;
	arr[arrlength - 1] = number;

}

void InputUserNumbersInArray(int arr[100], int &arrlength) 
{
	bool AddMore = true;
	do 
	{
		AddArrayNumber(ReadPositiveNumber("Enter the number you want to add in array : "), arr, arrlength);
		cout << "Do you want to add more number in array ? (1 for yes / 0 for no) : ";
		cin >> AddMore;

	} while (AddMore);	
}

					/*	For Problem --37--	*/

void CopyArrayUsingAddArrayNumber(int arra[100],int Copyarra[100], int arralength, int &Copyarralength)
{
	for (int i = 0; i < arralength; i++)
	{
		AddArrayNumber(arra[i], Copyarra, Copyarralength);
	}
}

					/*	For Problem --38--	*/

void CopyOddNumberInArrayUsingAddArrayNumber(int arra[100], int Copyarra[100], int arralength, int& Copyarralength)
{
	for (int i = 0; i < arralength; i++)
	{
		if (arra[i] % 2 != 0)
		AddArrayNumber(arra[i], Copyarra, Copyarralength);
	}
}

					/*	For Problem --39--	*/

void CopyPrimNumberInArrayUsingAddArrayNumber(int arra[100], int Copyarra[100], int arralength, int& Copyarralength)
{
	for (int i = 0; i < arralength; i++)
	{
		if (CheckPrim(arra[i]) == enPrimNotPrim::Prim)
			AddArrayNumber(arra[i], Copyarra, Copyarralength);
	}
}

					/*	For Problem --40--	*/

bool IsNumberInArray(int number, int Copyarra[100], int& Copyarralength)
{
	for (int i = 0; i < Copyarralength; i++)
	{
		if (number ==  Copyarra[i])
			return true;
	}
	return false;
}

void CopyArrayWithOutRepetedUsingAddArrayNumber(int arra[100], int Copyarra[100], int arralength, int& Copyarralength)
{
	for (int i = 0; i < arralength; i++)
	{
		if(!IsNumberInArray(arra[i], Copyarra, Copyarralength))
		AddArrayNumber(arra[i], Copyarra, Copyarralength);
	}
}

					/*	For Problem --41--	*/
void IsPalindromeArray(int arr[10], int arrlength)
{
	bool isPalindrome = true;
	for (int i = 0; i < arrlength / 2; i++)
	{
		if (arr[i] != arr[arrlength - 1 - i])
		{
			isPalindrome = false;
			break;
		}
	}
	if (isPalindrome)
		cout << "Yes, it is a palindrome array";
	else
		cout << "No, it is not a palindrome array";
}

					/*	For Problem --42--	*/

enum enEvenOdd { Odd = 1 , Even = 2 };

enEvenOdd CheckEvenOdd(int number)
{
	if (number % 2 == 0)
		return enEvenOdd::Even;
	else
		return enEvenOdd::Odd;
}

int CountOddNumberInArray(int arr[100], int arrlength)
{
	int counter = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (CheckEvenOdd(arr[i]) == enEvenOdd::Odd) 
		{
			counter++;
		}
	}
	return counter;
}

					/*	For Problem --43--	*/


int CountEvenNumberInArray(int arr[100], int arrlength)
{
	int counter = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (CheckEvenOdd(arr[i]) == enEvenOdd::Even)
		{
			counter++;
		}
	}
	return counter;
}

					/*	For Problem --44--	*/

int CountPositiveNumberInArray(int arr[100], int arrlength)
{

	int counter = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (arr[i] > 0)
			counter++;
	}
	return counter++;
}

					/*	For Problem --45--	*/

int CountNegativeNumberInArray(int arr[100], int arrlength)
{

	int counter = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (arr[i] < 0)
			counter++;
	}
	return counter++;
}

					/*	For Problem --46--	*/

int MyAbs(int number)
{
	if (number < 0 )
		return -number;
	else 
		return number;
}

					/*	For Problem --47--	*/

int MyRound(float number)
{
	if (number - int(number) >= 0.5)
		return int(number) + 1;
	else
		return int(number);
}

					/*	For Problem --48--	*/

int MyFloor(float number)
{
	if (number >= 0)
		return int(number);
	else 
		return int(number) - 1;
}

					/*	For Problem --49--	*/

int MyCeil(float number)
{
	if (number >= 0)
		return int(number) + 1;
	else
		return int(number) ;
}


					/*	For Problem --50--	*/

int MySqrt(float number)
{
	return pow(number , 0.5);
}



int main()
{

	//cout << enEvenOdd::Even << endl;
	/* this for random number  , dont comment it*/
	//srand((unsigned)time(0));
	int x = 10;
	
	osama::print();
	

	/*	Problem Number  --1--	*/

//printMultipliactionTable();

//****************************************************************************************

							/*	Problem Number  --2--	*/

		 //PrintPrimNumaberForm1toN(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --3--	*/

		//PrintResult(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --4--	*/

		//PrintPerfectNumberFrom1ToN(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --5--	*/

		//PrintDigits(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --6--	*/

		//SumOfDigits(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --7--	*/

		//cout << ReversNumber(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --8--	*/

	//int mainNumber = ReadPositiveNumber("Enter the main number: ");
	//short digitToSearch = ReadPositiveNumber("Enter the digit to count: ");

	//cout << PrintRebatedOfNumber(mainNumber, digitToSearch);

//****************************************************************************************

							/*	Problem Number  --9--	*/

	//PrintDigitsFrequencey(ReadPositiveNumber("Enter the main number: "));

//****************************************************************************************

							/*	Problem Number  --10--	*/

	//PrintDigitsInOrder(ReversNumber(ReadPositiveNumber("Please Inter a Positive Number : ")));

//****************************************************************************************

							/*	Problem Number  --11--	*/

	//if(CheckPalindormeNumber(ReadPositiveNumber("Please Inter a Positive Number : ")))
	//	cout << "Yes, it is a Palindorme number";
	//else
	//	cout << "No, it is Not a Palindorme number";

//****************************************************************************************

							/*	Problem Number  --12--	*/

	//PrintInvertedPatern(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --13--	*/
	//PrintNumberPatern(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --14--	*/

	//PrintInvertedLetterPatern(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --15--	*/

	//PrintLetterPatern(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --16--	*/

	 //PrintWordsFromAAAToZZZ();

//****************************************************************************************

							/*	Problem Number  --17--	*/

	 //guesspassword(ReadString("Please inter the password : "));

//****************************************************************************************

							/*	Problem Number  --18--	*/

	//const short encryptionkey = 3;

	//string text = ReadString("please write your name : ");
	//string textafterencryption = EncryptText(text, encryptionkey);
	//string textafterdecryption = DecryptText(textafterencryption, encryptionkey);

	//cout << "\ntext before encryption : " << text << endl;
	//cout << "\ntext aftre encryption : " << textafterencryption << endl;
	//cout << "\ntext aftre decryption : " << textafterdecryption << endl;


//****************************************************************************************

							/*	Problem Number  --19--	*/

	//cout << RandomNumber(1, 3) << endl;
	//cout << RandomNumber(1, 3) << endl;
	//cout << RandomNumber(1, 3) << endl;

//****************************************************************************************

							/*	Problem Number  --20--	*/

	//cout << RandomCharacter(enCharcterType::SmallLetter) << endl;
	//cout << RandomCharacter(enCharcterType::CapitalLetter) << endl;
	//cout << RandomCharacter(enCharcterType::SpecialCharacter) << endl;
	//cout << RandomCharacter(enCharcterType::Digit) << endl;

//****************************************************************************************

							/*	Problem Number  --21--	*/

	//GenerateKeys(ReadPositiveNumber("Please Inter a Positive Number : "));

//****************************************************************************************

							/*	Problem Number  --22--	*/

	//int arr[100];      
	//int arrLength;     
	//int NumberToCheck;

	//	
	//ReadArrayFromUser(arr, arrLength);

	//NumberToCheck = ReadPositiveNumber("Enter the number you want to check: ");

	//cout << "\nOriginal array: ";
	//PrintArray(arr, arrLength);

	//cout << "\nNumber " << NumberToCheck;
	//cout << " is repeated ";
	//cout << TimesRepeated(NumberToCheck, arr, arrLength) << " time(s)\n";

//****************************************************************************************

							/*	Problem Number  --23--	*/

	//int arra[100];
	//int arralength;

	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

//****************************************************************************************

							/*	Problem Number  --24--	*/

	//int arra[100];
	//int arralength;

	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);
	//cout << "The max element in array : " << MaxOfRandomElementArray(arra, arralength);

//****************************************************************************************


							/*	Problem Number  --25--	*/

	//int arra[100];
	//int arralength;

	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);
	//cout << "The min element in array : " << MinOfRandomElementArray(arra, arralength);

//****************************************************************************************


							/*	Problem Number  --26--	*/

	//int arra[100];
	//int arralength;

	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);
	//cout << "The sum element in array : " << SumOfRandomElementArray(arra, arralength);

//****************************************************************************************

							/*	Problem Number  --27--	*/

	//int arra[100];
	//int arralength;

	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);
	//cout << "The average element in array : " << AveragOfRandomElementArray(arra, arralength);

//****************************************************************************************

							/*	Problem Number  --28--	*/

	//int arra[100], Copyarra[100];
	//int arralength , Copyarralength;


	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//// copy the array and set the copy length to avoid using an uninitialized variable
	//CopyArray(arra, Copyarra, arralength, Copyarralength);

	//cout << "\n\nThe Copy array elements are : ";
	//PrintArray(Copyarra, Copyarralength);


//****************************************************************************************

							/*	Problem Number  --29--	*/

	//int arra[100]; 
	//int arralength; 


	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//int arr2[100];    
	//int arr2Length = 0;  

	//CopyOnlyPrimaryNumbers(arra, arr2, arralength, arr2Length);



	//cout << "\n\nPrime Numbers in Array2 :  ";
	//PrintArray(arr2, arr2Length);


//****************************************************************************************

							/*	Problem Number  --30--	*/

	//int arra[100] , arr2[100] , arrSum[100]; 
	//int arralength = ReadPositiveNumber("Enter how meny Element you want : ");


	//GenerateElementArr(arra, arralength);
	//GenerateElementArr(arr2, arralength);
	//SumOfarrays(arra, arr2, arrSum, arralength);
	//cout << "The first array elements are : ";
	//PrintArray(arra, arralength);

	//cout << "The second array elements are : ";
	//PrintArray(arr2, arralength);

	//cout << "The Sum array elements are : ";
	//PrintArray(arrSum, arralength);


//****************************************************************************************

							/*	Problem Number  --31--	*/

	//int arra[100];
	//int arralength ;


	//GenerateElementArrayFrom1ToN(arra, arralength);

	//cout << "The first array elements are : ";
	//PrintArray(arra, arralength);

	//ShuffleArray(arra, arralength);

	//cout << "Array Element After Shuffle : ";
	//PrintArray(arra, arralength);


//****************************************************************************************


							/*	Problem Number  --32--	*/

	////int arra[100] , Copyarr[100];
	////int arralength = ReadPositiveNumber("Enter how meny Element you want : ");
	////int CopyarrLength;

	////
	////GenerateElementArr(arra, arralength);
	//cout << "Array Element are : ";
	//PrintArray(arra, arralength);

	//CopyArrayInReverse(arra, Copyarr, arralength, CopyarrLength);

	//cout << " The inverted Array From Oreginal Array : ";
	//PrintArray(Copyarr, CopyarrLength);


//****************************************************************************************

							/*	Problem Number  --33--	*/

	//string arra[100];
	//int arralength = ReadPositiveNumber("Enter how meny Keys you want : ");

	//FillArrayWithKeys(arra, arralength);

	//cout << "The array elements are : \n\n";


	//GenerateKeysInArray(arra, arralength);


//****************************************************************************************

							/*	Problem Number  --34--	*/

	//int arra[100];
	//int arralength = ReadPositiveNumber("Enter how meny Element you want : ");


	//GenerateElementArr(arra, arralength);
	//cout << "Array Element are : ";
	//PrintArray(arra, arralength);

	//SearchElementInArray(arra, arralength);


//****************************************************************************************

							/*	Problem Number  --35--	*/




//****************************************************************************************

							/*	Problem Number  --36--	*/
	//int arr[100];
	//int arrlength = 0 ;

	//InputUserNumbersInArray(arr, arrlength);

	//cout << "Array Length " << arrlength << endl;
	//cout << "Array Element are : ";
	//PrintArray(arr, arrlength);

//****************************************************************************************

							/*	Problem Number  --37--	*/

	//int arra[100], Copyarra[100];
	//int arralength = 0; 
	//int Copyarralength = 0 ;


	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//// copy the array and set the copy length to avoid using an uninitialized variable
	//CopyArrayUsingAddArrayNumber(arra, Copyarra, arralength, Copyarralength);

	//cout << "\n\nThe Copy array elements are : ";
	//PrintArray(Copyarra, Copyarralength);

//****************************************************************************************


							/*	Problem Number  --38--	*/

	//int arra[100], Copyarra[100];
	//int arralength = 0; 
	//int Copyarralength = 0 ;


	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//// copy the array and set the copy length to avoid using an uninitialized variable
	//CopyOddNumberInArrayUsingAddArrayNumber(arra, Copyarra, arralength, Copyarralength);

	//cout << "\n\nThe Copy array elements are : ";
	//PrintArray(Copyarra, Copyarralength);

//****************************************************************************************


							/*	Problem Number  --39--	*/

	//int arra[100], Copyarra[100];
	//int arralength = 0; 
	//int Copyarralength = 0 ;


	//GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//CopyPrimNumberInArrayUsingAddArrayNumber(arra, Copyarra, arralength, Copyarralength);

	//cout << "\n\nThe Copy array elements are : ";
	//PrintArray(Copyarra, Copyarralength);

//****************************************************************************************


							/*	Problem Number  --40--	*/

	//int arra[10] = {10 , 10 , 10 , 50 , 50 , 70 , 70 , 70, 70 , 90 };
	//int Copyarra[100];
	//int arralength = 10; 
	//int Copyarralength = 0 ;


	////GenerateElementArr(arra, arralength);
	//cout << "The array elements are : ";
	//PrintArray(arra, arralength);

	//CopyArrayWithOutRepetedUsingAddArrayNumber(arra, Copyarra, arralength, Copyarralength);

	//cout << "\n\nThe Copy array elements are : ";
	//PrintArray(Copyarra, Copyarralength);

//****************************************************************************************

							/*	Problem Number  --41--	*/

	//int arr[10] = { 10, 20, 30, 30, 20 , 10 };

	//int arrlength = 6;

	//cout << "\n\nThe array elements are : ";

	//PrintArray(arr, arrlength);
	//cout << "\n\nIs the array a palindrome ? \n\n";
	//IsPalindromeArray(arr, arrlength);
	//cout << "\n\n";

//****************************************************************************************


							/*	Problem Number  --42--	*/

	//int arr[100] ;

	//int arrlength ;


	//GenerateElementArr(arr, arrlength);
	//cout << "\n\nThe array elements are : ";

	//PrintArray(arr, arrlength);

	//cout << "\n\nThe number of odd numbers in array is : " << CountOddNumberInArray(arr, arrlength)<<endl;
	


//****************************************************************************************


							/*	Problem Number  --43--	*/

	//int arr[100] ;

	//int arrlength ;


	//GenerateElementArr(arr, arrlength);
	//cout << "\n\nThe array elements are : ";

	//PrintArray(arr, arrlength);

	//cout << "\n\nThe number of odd numbers in array is : " << CountEvenNumberInArray(arr, arrlength)<<endl;



//****************************************************************************************


							/*	Problem Number  --44--	*/

	//int arr[100] ;

	//int arrlength ;


	//GenerateElementArr(arr, arrlength);
	//cout << "\n\nThe array elements are : ";

	//PrintArray(arr, arrlength);

	//cout << "\n\nThe number of odd numbers in array is : " << CountPositiveNumberInArray(arr, arrlength)<<endl;



//****************************************************************************************

								/*	Problem Number  --45--	*/

	//int arr[100];

	//int arrlength;


	//GenerateElementArr(arr, arrlength);
	//cout << "\n\nThe array elements are : ";

	//PrintArray(arr, arrlength);

	//cout << "\n\nThe number of odd numbers in array is : " << CountNegativeNumberInArray(arr, arrlength) << endl;



	//****************************************************************************************


								/*	Problem Number  --46--	*/

	//int Number = 10;
	//cout << "C++ abs Result : " << abs(Number) << endl;
	//cout << "My Abs Result : " << MyAbs(Number) << endl;

//****************************************************************************************


								/*	Problem Number  --47--	*/

	//float Number = 5.7;
	//cout << "C++ Round Result : " << round(Number) << endl;
	//cout << "My Round Result : " << MyRound(Number) << endl;

//****************************************************************************************

								/*	Problem Number  --48--	*/

	//float Number = 2.8;
	//cout << "C++ Floor Result : " << floor(Number) << endl;
	//cout << "My Floor Result : " << MyFloor(Number) << endl;

//****************************************************************************************

									/*	Problem Number  --49--	*/

	//float Number = -2.8;
	//cout << "C++ Ceil Result : " << ceil(Number) << endl;
	//cout << "My Ceil Result : " << MyCeil(Number) << endl;

	//****************************************************************************************

									/*	Problem Number  --50--	*/

	//float Number = 36;
	//cout << "C++ Sqrt Result : " << sqrt(Number) << endl;
	//cout << "My Sqrt Result : " << MySqrt(Number) << endl;

	//****************************************************************************************



}