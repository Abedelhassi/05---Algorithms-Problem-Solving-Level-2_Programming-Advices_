
#include <iostream>
#include<string >
using namespace std; 
int ReadPositiveNumber(string Message) {
	int Number =0 ; 
	do {

		cout << Message << endl;
		cin >> Number;
	} while (Number <= 0);
	
return Number; 
}
bool isPerfectNumber(int Number) {
	int Sum = 0;
	for (int i = 1; i < Number; i++) {
		if (Number% i == 0)
			Sum += i;// y7sb ljm3 l3 la3dad li t9bl l9sma 3la number n
	}
	return Number == Sum;//bool t5rj 0  wla 1 ida number = sum t5rj 1 ida l3ks t5rj 0 
}
void PrintResults(int Number) 
{
	if (isPerfectNumber(Number))
		cout << Number << " is perfect number\n";
	else
		cout << Number << " is not perfect number \n";
}
int main() {

	PrintResults(ReadPositiveNumber("please enter positive number "));
	return 0;
}
