#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message) {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;



	} while (Number <= 0);
	return Number;
}
int CountDigitFrequency(short DegitToCheck, int Number) {
	int FreqCount = 0, Remainder = 0;
	while (Number > 0) {
		Remainder = Number % 10;
		Number = Number / 10;
		if (DegitToCheck == Remainder) {
			FreqCount++;
		}
		
	}
	return FreqCount;
}
int main()
{
	int Number = ReadPositiveNumber("please enter the main number : ");
	short   DegitToCheck = ReadPositiveNumber("please enter one degit to check :");
	cout << "\nDegit " << DegitToCheck << " Frequency is :" << CountDigitFrequency(DegitToCheck, Number) << " time(s)\n";
	return 0;
}



