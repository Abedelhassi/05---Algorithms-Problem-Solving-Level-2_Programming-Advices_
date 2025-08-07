#include<iostream>
using namespace std;

int RandomNumber(int From, int To) {
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
int ReadPositiveNumber(string Message) {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;
	} while (Number <= 0);
	return Number;
}
void swap(int& A, int& B) {
	int Temp;
	Temp= A;
	A = B;
	B = Temp;
}
void FillArrayWith1toN(int arr[100], int arrLength) {

	for (int i = 0; i < arrLength; i++)
		arr[i] = i + 1;

}
void ShuffleArrays(int arr[100],  int arrLength) {

	for (int i = 0; i < arrLength; i++)
	{
		swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
	}
}
void PrintArray(int arr[100], int arrLength) {
	for (int i = 0; i < arrLength; i++)
		cout << arr[i] << " ";
	cout << "\n";

}


int main() {
	srand((unsigned)time(NULL));
	int arr[100];
	int arrLength = ReadPositiveNumber("How many elements ?\n");
	FillArrayWith1toN(arr, arrLength);
	cout << "\n array elements without  suffle: \n";
	PrintArray(arr, arrLength);
	cout << "\n array elements after shuffle: \n";
	ShuffleArrays(arr, arrLength);
	PrintArray(arr, arrLength);
	return 0;
}    