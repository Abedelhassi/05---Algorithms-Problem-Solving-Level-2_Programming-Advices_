#include<iostream >
using namespace std;
int ReadPositiveNumber(string message) { 
	int Number;
	do {
		cout << message << endl;
		cin >> Number;
	} while (Number < 0);                                                                                                                       
	return Number;
}
void PatternInvertedNumberPattern(int Number) {
	for (int i = Number; i >= 1; i--) {//3dd l astr 

		for (int j = 1; j <= i; j++) {// 3dd l a3mida(colom)

			cout<< i;
		}
		cout << "\n";
	}
                                 
}
int main() {

	PatternInvertedNumberPattern (ReadPositiveNumber("enter number"));
	return 0; 
}