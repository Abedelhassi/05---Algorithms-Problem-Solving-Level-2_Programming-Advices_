
#include <iostream>
#include<string >
using namespace std;
int ReadPositiveNumber( string  Message) { 
    int Number;
    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);
    return Number; 
  }
void PrintDegits(int Number) {// ex number=1234 
    int Remainder = 0;
    while (Number > 0) {//number2=123 

        Remainder = Number % 10;//1234mod10=4;   123mod 10 = 3 
     Number = Number / 10; //1234/10=123;123/10=12
      // Number/=10;
        cout << Remainder << endl; //print 4 ; print 3 
    }
}

int main()
{     
    PrintDegits(ReadPositiveNumber("please enter a positive number :"));
    return 0; 
}
