#include <iostream>
#include "../examples.h"
using namespace std;

extern "C" int AddNumbers(int a, int b);
extern "C" int SubNumbers(int a, int b);

void SimpleArithmetic()
{
	cout << "Add numbers: " << AddNumbers(10, 5) << endl;
	cout << "Sub numbers: " << SubNumbers(10, 5) << endl;
}
