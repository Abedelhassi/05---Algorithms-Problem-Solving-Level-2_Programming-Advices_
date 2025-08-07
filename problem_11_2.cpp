// problem_11_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include<iostream>
using namespace std;
int ReadPositiveNumber(string message) { 
	int Number;
	do {
		cout << message << endl;
		cin >> Number;


	} while (Number < 0);
	return Number;
}
 int ReverseNumber(int Number) {
	int Remainder = 0, Number2 = 0;
	while(Number > 0) {
		Remainder = Number % 10;
		Number = Number / 10;
		Number2 = Number2 * 10 + Remainder;
	}
	return Number2;
}
bool IsPalindromeNumber(int Number) {
	return Number == ReverseNumber(Number);
}
int main() {
	if (IsPalindromeNumber(ReadPositiveNumber("please enter positive number: ")))
		cout << "\nthe number is palindrome\n";

	else
		cout << "\nthe number is no palindrome\n";
	

	return 0; 
}

 