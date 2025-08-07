#include<iostream>
using namespace std;
int ReadNumber() {
	int Number;
		cout << "please enter positive number";
		cin >> Number;
	return Number;
}
void AddArrayElement(int Number, int arr[100], int& arrLength) {
	arrLength++;
	arr[arrLength - 1] = Number;
}
void InputUserNumberInArray(int arr[100], int& arrLength) {
	bool AddMore = true;
	do {
		AddArrayElement(ReadNumber(),arr, arrLength);
		cout << "do u wanna add more numbers?yes(1),no(0)";
		cin >> AddMore;

	} while (AddMore);
}
void PrintArray(int arr[100], int arrLength) {
	for (int i = 0; i < arrLength; i++) {
		cout << arr[i] << " ";
		cout << "\n";
	}
}
int main() {
	int arr[100], arrLength = 0;
	InputUserNumberInArray(arr, arrLength);
	cout << "\nArray Length: " << arrLength << endl;
	cout << "\nArray Elements: ";
	PrintArray(arr, arrLength);
	return 0; 

}