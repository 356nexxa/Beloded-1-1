#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	float q, t;
	float x[6] = {0} ;
	for (int i = 0; i < 6; i++)
	{
		cout << "Введите число массива(одно)" << endl;
		cin >> x[i];
	}
	cout << "Введите t" << endl;
	cin >> t;
	q = t;
	for (int i = 0;  i < 6;  i++)
	{
		q += (x[i] + 1 )/ x[i];
	}
	cout << "Вот результат вычислений \t" <<q<<endl;
}
/*x = {1.1,6.2,3,-4,6,1}*/
/*t = 0.45*/