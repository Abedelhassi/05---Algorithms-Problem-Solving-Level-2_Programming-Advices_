
#include <iostream>
#include<string>
using namespace std;
enum  enPrimNotPrime { Prime = 1, NotPrime = 2 };

int ReadPositiveNumber(string Message) {
	int Number = 0;
	do {
		cout << Message << endl;
		cin >> Number;

	} while (Number <= 0);// ti tktb r9m mn 0 w hbt w3awd ys9sik 
	return Number;
}
enPrimNotPrime CheckPrime(int Number) {
	int M = round(Number / 2);
	for (int Counter = 2; Counter <= M; Counter++) {
		if (Number % Counter == 0)
			return enPrimNotPrime::NotPrime;
	}
			return enPrimNotPrime::Prime;
	
}
void PrintPrimeNumberFrom1ToN(int Number) {
	  cout << "\n";
	cout << "prime number from " << 1 << "to " << Number;
	cout << "are: " << endl;
	for (int i = 1; i <= Number; i++) {
		if (CheckPrime(i) == enPrimNotPrime::Prime)
		{
			cout << i << endl;
		}
	}
}
int main()
{
	
	PrintPrimeNumberFrom1ToN(ReadPositiveNumber("please enter a positive number :"));
	return 0;
}


