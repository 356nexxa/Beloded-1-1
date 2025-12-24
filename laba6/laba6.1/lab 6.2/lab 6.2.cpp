#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float y, h, f, m,s;

    s = 5.9;
	m = 6; f = 3.2e3;
	float c[] = { 2,0.5,4 };
	for (int i = 0; i < 3; i++)
	{
		
		y = (s + c[i]) / log(f) / exp(-s);
		h = (y - m) / log(y);
		cout << "Вот y = \t" << y << endl;
		cout << "Вот h = \t" <<h  <<endl;
	}
}