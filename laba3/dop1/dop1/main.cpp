#include <iostream>
using namespace std;
int main()
{
	float t, u, k = 4, x = 2e-4, a = 8.1;
	t = 2*k / a + log(2 + x);
	u = sqrt(k - 1) / (t + 1);
	cout << "t=\t" << t << endl;
	cout << "u=\t" << u << endl;

}