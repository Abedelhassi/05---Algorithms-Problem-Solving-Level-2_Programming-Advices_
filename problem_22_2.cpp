#include<iostream>
using namespace std;
int ReadPositiveNumber(string Message)  {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;

	} while (Number <= 0);
	return Number;
  }
void ReadArray(int arr[100], int& arrLength) {
	cout << "\nEnter Number of elements: \n";
	cin >> arrLength;
	cout << "\nEnter array elements: \n";
	for (int i = 0; i < arrLength; i++) {
		cout << "Element [" << i + 1 << "] : ";
		cin >> arr[i];
	}
	cout << endl;
}
void PrintArray(int arr[100], int arrLength) {
	for (int i = 0; i < arrLength; i++) 
		cout << arr[i] << " ";
		cout << "\n";
}
int TimeRepeated(int Number, int arr[100], int arrLength) {
	int Count = 0;
	for (int i = 0; i <= arrLength; i++) {
		if (Number == arr[i]) {
			Count++;
		}
	}
	return Count;
}
int main() {
	int arr[100], arrLength, NumberOfCheck;
	ReadArray(arr, arrLength);
	NumberOfCheck = ReadPositiveNumber("please enter the number you want to check: ");
	cout << "\nOriginal array: ";
	PrintArray(arr, arrLength);
	cout << "\nNumber " << NumberOfCheck;
	cout << " is repeated ";
	cout << TimeRepeated(NumberOfCheck, arr, arrLength) << " time(s)\n";
	return 0;
}