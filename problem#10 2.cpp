#include <iostream>
#include<string >
using namespace std;
int ReadPositiveNumber(string  Message) {
    int Number;
    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);
    return Number;
}
int ReverseNumber(int Number) {
    int Remainder = 0, Number2 = 0;
    while (Number > 0) {
        Remainder = Number % 10;
        Number = Number / 10;
        Number2 = Number2 * 10 + Remainder;
    }
    return Number2;
}
void PrintDegits(int Number) {// ex number=1234 
    int Remainder = 0;
    while (Number > 0) {//number2=123 
        
        Remainder = Number % 10;//1234mod10=4;   123mod 10 = 3 
        Number = Number / 10;  //1234/10=123;123/10=12
        // Number/=10;
        
            cout << Remainder << endl;
        
    }
  
}

int main()
{
    PrintDegits(ReverseNumber(ReadPositiveNumber("please enter a positive number :")));
    return 0;
}
