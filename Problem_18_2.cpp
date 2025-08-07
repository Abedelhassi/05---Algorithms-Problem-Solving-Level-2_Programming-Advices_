#include<iostream>
#include<string>
using namespace std;
string  ReadText() {
	string text;
	cout << "please enter your name \n";
	getline(cin, text);
	return text;
}
string EncryptText(string text, short Encryptionkey) {
	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] + Encryptionkey);
	}
	return text;
}
string DecryptText(string text, short Encryptionkey) {
	for (int i = 0; i <= text.length(); i++) {
		text[i] = char((int)text[i] - Encryptionkey);
	}
	return text;
}
int main() {
	const short Encryptionkey = 2;
	string text = ReadText();
	string TextAfterEncryption = EncryptText(text, Encryptionkey);
	string TextAfterDecryption = DecryptText(TextAfterEncryption, Encryptionkey);
	cout << "\nText Before Encryption :" << text << endl;
	cout << "text after encryption : " << TextAfterEncryption << endl;
	cout << "text after decryption : " << TextAfterDecryption << endl;
	return 0; 

}