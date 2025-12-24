#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	char c, probel = ' ';
	cout << "גגוהטעו סטלגמכ" << endl;
	cin >> c;;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c)<< c << endl;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;

}