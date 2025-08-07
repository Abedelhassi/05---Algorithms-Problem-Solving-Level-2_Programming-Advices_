#include<iostream >
using namespace std;
void PrintTableHeader() {  
// fih i3nwan w mn 1 ll 10 w star lkbir 
	cout << "\n\n\t\t\t Multiplication table from 1 to 10\n\n";
	cout << "\t";
	for (int i = 1; i <= 10; i++) {//for to print numbers , i t3 astr 
		cout << i << "\t";
	}
	cout << "\n ________________________________________________________________________________________\n";
}
string ColumSpreator(int i) {
	if (i < 10)
		return "  |";// ida hya akthr mn 5antin t3ti faragh akbr 
	else
		return " |";
}
void PrintMultiplicationTable() {
	PrintTableHeader();
	for (int i = 1; i <= 10; i++) {// i hna lla3mida 
		cout << " " << i << ColumSpreator(i) << "\t";

		for (int j = 1; j <= 10; j++)  { // j t3 lastr 
			cout << i * j << "\t";
		}
		cout << endl; 
	}
}
int main() {


	PrintMultiplicationTable();




	
	return 0; 
}