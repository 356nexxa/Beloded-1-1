#include <iostream>
using namespace std;

int main() {
	setlocale(LC_CTYPE, "RU");
	int a, b, c;
	cout << "¬ведите три числа" << endl;
	cin >> a >> b >> c;
	int sum = 0;
	sum = sum +((a % 5 == 0) ? a : 0);
	sum = sum+((b % 5 == 0) ? b : 0);
	sum = sum+ ((c % 5 == 0) ? c : 0);
	if (sum > 0) {
		cout << sum;
	}
	else {
		cout << "Error";
	}

	return 0;
}