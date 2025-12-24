#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int a, b , p , q , r , s;
	cout << "¬ведите длина и ширину площади" << endl;
	cout << "ƒлина: ";
	cin >> a;
	cout << "Ўирина: ";
	cin >> b;
	cout << "¬ведите длину и ширину первого дома" << endl;
	cout << "ƒлина: ";
	cin >> p;
	cout << "Ўирина: ";
	cin >> q;
	cout << "¬ведите длину и ширину второго дома" << endl;
	cout << "ƒлина: ";
	cin >> r;
	cout << "Ўирина: ";
	cin >> s;
	if (p+r <= a)
	{
		if(q+s<= b)
		{
			cout << "Ёти два дома можно расположить на этом участке" << endl;
		}
	}
	else if (q+s<=a)
	{
		if (p+r <=b)
		{
			cout << "ѕовернув эти дома их возомжно будет разместить на этой площади" << endl;
		}
		
	}
	else
	{
		cout << "Ёти два дома здесь не помест€тьс€" << endl;
	}
	return 0;

	
}