#include<iostream >
#include<cstdlib>
using namespace std; 
int RandomNumber(int from, int to) {
	
	int randum = rand() % (to - from + 1) + from; //g arantee  ma yrj3 r9m fou9 r9m 
		return randum;
}



int main() {
	srand((unsigned)time(NULL));// fl ,main 1 mara amr lll random mn ay 3dd ybda 
	cout << RandomNumber(1, 5) << endl;
	cout << RandomNumber(1, 5) << endl;
	cout << RandomNumber(1, 5) << endl;
	//rand() function trj3 r9m 3chwaii 
	return 0 ; 

}



