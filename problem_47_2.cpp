#include <iostream>
using namespace std;
float GetFractionPart(float Number)
{
	return Number - int(Number);//10,7-10=0.7 (fraction part ) 
}
int MyRound(float Number)
{
	int IntPart;
	IntPart = int(Number);
	float FractionsPart = GetFractionPart(Number);
	if (abs(FractionsPart) >= .5)
	{
		if (Number > 0)
			return ++IntPart;//10,7+1==11
		else
			return --IntPart;//-10.7==-11 , -10,7-1
	}
	else
	{
		return IntPart;//<,5
	}
}
float ReadNumber()
{
	float Number;
	cout << "Please enter a float number?";
	cin >> Number;
	return Number;
}
int main()
{
	float Number = ReadNumber();
	cout << "My Round Result : " << MyRound(Number) << endl;
	cout << "C++ Round Result: " << round(Number) << endl;
	return 0;
}