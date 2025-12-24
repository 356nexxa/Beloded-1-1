#include <iostream>
#include <utility>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru"); 
		float a, b,  a2;
		
	cout << "¬ведите перерменную a " << endl;
	cin >> a;
	cout << "¬ведите переменную b " << endl;
	cin >> b;
	a2 = b;
	b = a;
	a = a2;
	cout << "»зменение с помощью доп переменной" << endl;
	cout << "a = " << a << endl;
	cout << "b = " <<b << endl;
	cout << "Ќе использу€ доп переменной" << endl;
	swap(a, b);
	cout << "a = " << a << endl;
	
	cout << "b = " << b  << endl;
	return 0;

}