#include <iostream>
using namespace std;
int main()
{
	float z, u, y = 0.5, c = 1.4, x = 2e-4;
	z = exp(c*x) / y + 3;
	u = sqrt(pow(z, 3) - 0.1*z);
	cout << "z=  " << z << endl;
	cout << "u=  " << u << endl;

	//Вар9

}