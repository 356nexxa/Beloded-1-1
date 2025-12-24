#include <iostream>
using namespace std;
int main()
{
	float c, t, f, y, d;
	f = -125e-6; y = 1.7; t = 1;
		while (t <= 2)
	{
		c = 2*sin(f / 2) + log(t);
		if (c<3)
		{
			d = y * exp(-2 * t) + f;
			cout << "First variant" << endl;
			cout << "This is c = " << c << endl;
			cout << "This is d = " << d << endl;
		}
		else if (c >= 3)
		{
			d = y - pow(y, -3);
			cout << "Second variant" << endl;
			cout << "This is c = " << c << endl;
			cout << "This is d = " << d << endl;
		}
		t += 0.1;
		}
	return 0;
}