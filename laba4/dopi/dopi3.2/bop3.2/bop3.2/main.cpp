#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float a, b, c, d, e, f, g, h;
	cout << "¬ведите скорость на п€ти участках" << endl;
	cout << "—корость на первом пути : ";
	cin >> a;
	cout << endl;
	cout << "—корость на втором пути : ";
	cin >> b;
	cout << endl;
	cout << "—корость на третьем пути : ";
	cin >> c;
	cout << endl;
	cout << "—корость на четвертом пути : ";
	cin >> d;
	cout << endl;
	cout << "—корость на п€том пути : ";
	cin >> e;
	cout << endl;
	cout << "¬ведите рассто€ние :";
	cin >> f;
	g = f / a + f / b + f / c + f / d + f / e;
	cout << "—редн€€ скорость на всем пути = " << f * 5 / g << endl;
	cout << endl;
}