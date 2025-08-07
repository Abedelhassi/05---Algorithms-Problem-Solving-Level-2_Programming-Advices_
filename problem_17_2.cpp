#include<iostream>
#include<string >
using namespace std;
string ReadPasssword() {
	string Password;
	cout << "please enter 3letter password (all capital): \n" << endl;
	cin >> Password;
	return Password;
}
bool  GuessPassword(string OriginalPassword) {

	string word = "";
	int Counter = 0;
	cout << "\n";
	for (int i = 65; i <= 90; i++) {
		for (int j = 65; j <= 90; j++) {
			for (int k = 65; k <= 90; k++) {
				Counter++;
				word = word += char(i);
				word = word += char(j);
				word = word += char(k);
				cout << "trial[" << Counter << "] : " << word << endl;
				if (word == OriginalPassword) {
					cout << "\nPassword is " << word << "\n";
					cout << "Found after " << Counter << "Trial(s)\n";
					return true;//return ma tkmlch ki yji si7
				}
				word = "";

			}
		}
		cout << "\n____________________________________________________________\n";
	}
	return false ;
}

int main() {
	GuessPassword(ReadPasssword());
	
	return 0;
}