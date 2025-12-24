#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	int m, n; 
	cout << "¬веди" << endl;
	cin >> n;
	cout << "¬веди" << endl;
	cin >> m;
	for (int i = 0; i < n; i++)
	{
		if (pow(i, 2) + pow(i, 2) == m)
		{
			cout << i << endl;
		}

	}

}