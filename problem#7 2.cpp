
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
int  ReverseNumber(int Number) {
    int Remainder = 0, Number2 = 0;// number 2 n7t fih r9m lm3kous bchway ;
    while(Number>0) {//number=1234;123

        Remainder = Number % 10;//4;3;2
        Number = Number / 10; //; 123;12
         
        Number2 = Number2 * 10 + Remainder; //0*10+4=4 ; 4*10+3=43;43*10+2=432;432*10+1=4321//3mlya t4ks lar9am ,
    }
    return Number2; 
}

int main()
{ cout<<"\n Reverse is: \n "<<
ReverseNumber(ReadPositiveNumber("please enter a positive number :")) << "\n ";
    return 0;
}
