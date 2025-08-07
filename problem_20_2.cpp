#include<iostream>
#include<cstdlib>
using  namespace std;
int RandomNumber(int from, int to) {
	int RandNum = rand() % (to - from + 1) + from;
	return RandNum; 
}
enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter=3 , Degit=4};
char GetRandomCharacter(enCharType CharType) {
	switch (CharType)
	{
	case  enCharType::SmallLetter:
	{
		return char(RandomNumber(97, 122));
		break;
	}
	case enCharType::CapitalLetter: {
		return char(RandomNumber(65, 90));
		break;
	}
	case enCharType::SpecialCharacter: {
		return char(RandomNumber(33, 47));
		break;
	}
	case enCharType::Degit: {
		return char(RandomNumber(48, 57));
		break;
	}
	 }
	}
int main() {
	srand((unsigned)time(NULL));
	cout << GetRandomCharacter(enCharType::SmallLetter) << endl;
	cout << GetRandomCharacter(enCharType::CapitalLetter) << endl;
	cout << GetRandomCharacter(enCharType::SpecialCharacter) << endl;
	cout << GetRandomCharacter(enCharType::Degit) << endl;
	return 0;
}





