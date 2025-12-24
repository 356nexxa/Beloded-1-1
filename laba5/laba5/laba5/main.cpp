#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int A, B;
	cout << "Введите числитель :";
	cin >> A;
	cout << endl;
	cout << "Введите знаменатель : ";
	cin >> B;
	cout << endl;
	if (A<B)
	{
		if (B<=0)
		{
			cout << "Дробь неправилльная" << endl;
		}
		cout << "Дробь правильная" << endl;
	}
	else
	{
		cout << "Дробь неправильная" << endl;
	}
}