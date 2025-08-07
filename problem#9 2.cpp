#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message) {
    int Number = 0;
    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);
    return Number;
}  

int CountDigitFrequency(short DegitToCheck, int Number) {
    int FreqCount = 0, Remainder = 0;
    while (Number > 0) {
        Remainder = Number % 10;
        Number = Number / 10;
        
        if (DegitToCheck == Remainder) {
            FreqCount++;//f=f+1; f lwla hya 0 
        }
    }
    return FreqCount;
}
void PrintAllDegitsFrequency(int Number) {
    cout << endl;
    for (int i = 0; i < 10; i++) {//lar9am fl dnya mn 0 ll 9 
        short DegitFrequency = 0;
        DegitFrequency = CountDigitFrequency(i, Number);
      if (DegitFrequency > 0) {// if bach nn7ou lar9am li 3ndm  0 times 
            cout << "Degit " << i  << "Frequency is : " << DegitFrequency << " time(s).\n";
       }
    }
}

int main() {
    int Number = ReadPositiveNumber("please enter the main number : ");
    PrintAllDegitsFrequency(Number);
    return 0;
} 