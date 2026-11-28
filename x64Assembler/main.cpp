#include<iostream>
#include<iomanip>
using namespace std;

extern "C" int AddNumbers(int a, int b);
extern "C" int SubNumbers(int a, int b);
extern "C" unsigned int IntegerLogicalAsm(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
extern "C" unsigned int g_Val1 = 0;

// C++ implementation
unsigned int IntegerLogicalCpp(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
	// Compute (((a & b) | c) ^ d) + g_Val1
	unsigned int t1 = a & b;
	unsigned int t2 = t1 | c;
	unsigned int t3 = t2 ^ d;
	unsigned int result = t3 + g_Val1;
	return result;
}

void PrintResult(
	const char* s,
	unsigned int a,
	unsigned int b,
	unsigned int c,
	unsigned int d,
	unsigned int val1,
	unsigned int r1,
	unsigned int r2)
{
	const int w = 8;
	cout << s << endl;
	cout << setfill('0');
	cout << "a = 0x" << hex << setw(w) << a << " (" << dec << a << ")" << endl;
	cout << "b = 0x" << hex << setw(w) << b << " (" << dec << b << ")" << endl;
	cout << "c = 0x" << hex << setw(w) << c << " (" << dec << c << ")" << endl;
	cout << "d = 0x" << hex << setw(w) << d << " (" << dec << d << ")" << endl;
	cout << "val1 = 0x" << hex << setw(w) << val1 << " (" << dec << val1 << ")" << endl;
	cout << "C++ = 0x" << hex << setw(w) << r1 << " (" << dec << r1 << ")" << endl;
	cout << "ASM = 0x" << hex << setw(w) << r2 << " (" << dec << r2 << ")" << endl;

	if (r1 != r2)
		cout << "ERROR: Results do not match!" << endl;
}

int main()
{
	cout << "Add numbers: << " << AddNumbers(25, 5) << endl;
	cout << "Sub numbers: << " << SubNumbers(25, 5) << endl;
	
	unsigned int a = 0x00223344;
	unsigned int b = 0x00775544;
	unsigned int c = 0x00555555;
	unsigned int d = 0x00998877;
	g_Val1 = 7;
	unsigned int r1 = IntegerLogicalCpp(a, b, c, d);
	unsigned int r2 = IntegerLogicalAsm(a, b, c, d);
	PrintResult("Example 1", a, b, c, d, g_Val1, r1, r2);

	a = 0x70987655;
	b = 0x55555555;
	c = 0xAAAAAAAA;
	d = 0x12345678;
	g_Val1 = 23;
	r1 = IntegerLogicalCpp(a, b, c, d);
	r2 = IntegerLogicalAsm(a, b, c, d);
	PrintResult("Example 2", a, b, c, d, g_Val1, r1, r2);
	return 0;
}





