#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float p, q;
	float y[5] = {0};
	for (int i = 0; i < 5; i++)
	{
		cout << "Введите число (одно)" << endl;
		cin >> y[i];
	}
	p = y[0];
	q = 1;
	for (int i = 0; i < 5; i++)
	{
		if (p>y[i])
		{
			p = y[i];
		}
	}
	cout << "Вот минимальное p\t" << p << endl;
	for (int i = 0; i < 5; i++)
	{
		q *= (y[i] - 5) + p;
	}
	cout << "Вот q\t" <<q<< endl;
	/*= { 3,-2,0.9,0.5,1 };*/
}