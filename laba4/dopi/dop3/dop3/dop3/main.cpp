#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	char c, probel;
	probel = ' ';
	cout << "Введите символ" << endl;
	cin >> c;
	cout << setw(35) << setfill(probel) << probel;
	cout << setw(5) << setfill(c) << c << endl;
	cout << setw(34) << setfill(probel) << probel;
	cout << setw(7) << setfill(c) << c << endl;
	cout << setw(33) << setfill(probel) << probel;
	cout << setw(9) << setfill(c) << c << endl;
	cout << setw(32) << setfill(probel) << probel;
	cout << setw(11) << setfill(c) << c << endl;
	cout << setw(36) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(36) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(36) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
	cout << setw(36) << setfill(probel) << probel;
	cout << setw(3) << setfill(c) << c << endl;
}