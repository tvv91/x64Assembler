#include<iostream>
using namespace std;

extern "C" int AddNumbers(int a, int b);
extern "C" int SubNumbers(int a, int b);

int main()
{
	cout << "Add numbers: << " << AddNumbers(25, 5) << endl;
	cout << "Sub numbers: << " << SubNumbers(25, 5) << endl;
	return 0;
}