/*
display mmb on screen
*/
#include <iostream>
#include <cmath>

using namespace std;

int main() {
	// variable
	string cc = "sybau"; // biến kiểu xâu
	int a = 123456, b = 654321; // số nguyên
	double pi = M_PI; // số thực
	char d = 'd', i = 'i', c = 'c', k = 'k'; //kiểu kí tự (char)
	char fdfs = 'a' + 2, jaij = 'a' + 2;

	// kiểu kí tự = kiểu số nguyên
	cout << "Mot chu cai = mot so. VD:" << endl;
	cout << "cout << \"a = \" << (int)'a' << endl;";
	cout << " --> ";
	cout << "a = " << (int)'a' << endl;

	cout << "cout << \"b = \" << (int)'b' << endl;";
	cout << " --> ";
	cout << "b = " << (int)'b' << endl;

	cout << "cout << \"c = \" << (int)'c' << endl;";
	cout << " --> ";
	cout << "c = " << (int)'c' << endl;
	cout << endl << endl;

	//print dop dop yes yes
	cout << "mmb\nskibidi" << endl; // \n = endl
	cout << "cn mel m bel" << endl;
	cout << "chim m be" << endl;
	cout << cc << endl;
	cout << d << i << c << k << endl;
	cout << fdfs << jaij << endl;
	cout << endl << endl;

	//math math
	cout <<"a + b = " << a + b << endl;
	cout <<"a - b = " << a - b << endl;
	cout <<"a * b = " << a * b << endl;
	cout <<"a / b = " << a / b << endl;
	cout << "12 + 15 = " << 12 + 15 << endl;
	cout << "Pi = " << pi << endl;
	cout << endl;
	return 0;
}