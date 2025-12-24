#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	float y, h, f, m,s,c;
	s = 5.9;
	m = 6; f = 3.2e3;
	c = 0;
	while (c <= 0.9)
	{
		y = (s + c) / log(f) / exp(-s);
		h = (y - m) / log(y);
		cout << "Вот y = \t" << y << endl;
		cout << "Вот h = \t" << h << endl;
		c += 0.1;
	}
}