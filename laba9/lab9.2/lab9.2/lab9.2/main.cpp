#include <iostream>
using namespace std;
double f(double x)
{
	return pow(x, 3) + 3;
}
int main()
{
	setlocale(LC_CTYPE, "ru");
	float  n, b, a, s;
	a = 3; b = 6;
	n = 200;
	double h = (b - a) / (2.0 * n);
	double x = a + 2.0 * h;
	double s1 = 0.0;
	double s2 = 0.0;
	x = a + 2 * h;
	for (int i = 0; i < n; i++)
	{
		s2 = s2 + f(x);
		x += h;
		s1 = s1 + f(x);
		x += h;
	}
	s = (h / 3.0) * (f(a) + 4.0 * f(a + h) + 4.0 * s1 + 2.0 * s2 + f(b));
	cout << "Вот площадь\t" << s << endl;
}