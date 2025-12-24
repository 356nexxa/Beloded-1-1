#include <iostream>
using namespace std;
float integral();
int main()
{
	setlocale(LC_CTYPE, "ru");
	float result = integral();
	cout << "Вот ваша площадь " <<result <<endl;
}
float integral()
{
	float n, h, a, b, x,s;
	n = 200; a = 3; b = 6; s = 0;
	h = (b - a) / n;
	x = a;
	for (; n> 0;n--)
	{
		s += (h * ((pow(x, 3) + 3) + (pow(x, 3) + 3 + h)))/2;
			x = x + h;
	}
	return s;
}