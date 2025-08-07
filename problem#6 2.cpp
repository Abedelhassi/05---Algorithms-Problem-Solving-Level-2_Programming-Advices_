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
int SumOfDegits (int Number) {
    int Remainder = 0, Sum = 0;
   
    while (Number > 0) {

        Remainder = Number % 10;
        Number = Number / 10;

       
        Sum += Remainder;
        

    }
    return Sum;

    
}
int main()
{   

    cout << "sum of degits = " << SumOfDegits(ReadPositiveNumber("please enter a positive number :")) << "\n"; 
    return 0;
}
