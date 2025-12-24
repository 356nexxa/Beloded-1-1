#include <iostream>
#include <ctime>
using namespace std; 
int main()
{
	setlocale(LC_CTYPE, "ru");
	float sum = 0;
	float arifmet;
	int arr[10] = {0};
	srand(time(NULL));
	for (int i = 0; i < 10; i++)
	{
		 arr[i] = rand();
		 sum += arr[i];
	}
	arifmet = sum / 10;
	double minDiff = abs(arr[0] - arifmet);
	int closest = arr[0];
	for (int i = 1; i < 10; i++) {
		double diff = abs(arr[i] - arifmet);
		if (diff < minDiff) {
			minDiff = diff;
			closest = arr[i];
		}
	}
	cout << "Наиболее близкий элемент: \t" << closest << endl;
	cout << "Среднее арифметическое \t" << arifmet << endl;


	return 0;
}