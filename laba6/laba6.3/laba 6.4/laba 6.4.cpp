#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float y, h, f, m,c;
	m = 6; f = 3.2e3;
	float s[] = { -3,0.8,4 };
	 c = 0.2;
	for (int i = 0; i < 3; i++)
	{

		while (c <= 0.5)
		{
			y = (s[i] + c) / log(f) / exp(-s[i]);
			h = (y - m) / log(y);
			cout << "Вот y = \t" << y << endl;
			cout << "Вот h = \t" << h << endl;
			c += 0.1;

		}
	}
	
}