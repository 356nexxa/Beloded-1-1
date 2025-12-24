#include <iostream>
using namespace std;
int main()
{
	float z, y, n = 2, b = -0.12, x = 1.3e-4;
	z = 1 / (x - 1) + sin(x) - sqrt(n);
	y = (exp(-b) + 1) / 2 * z;
	cout << "Z= " << z << endl;
	cout << "Y= " << y << endl;


}