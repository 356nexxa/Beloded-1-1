#include <iostream>
#include <stdlib.h>
#include <ctime>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
	srand(time(0));
	int n,multiplly = 1;
	int min,counter = 0,sum = 0;
	cout << "Введите размер одномерного массива" << endl;
	cin >> n;
	cout << "=========================================" << endl;
	int* arr = (int*)malloc(n*sizeof(int));
	for (int i = 0; i < n; i++)
	{
		arr[i] = rand() % 20 - 10;
		cout << arr[i]<< endl;
		if (arr[i]>0)
		{
			multiplly *= arr[i];
		}
	}
	min = arr[0];
	for (int i = 0; i < n; i++)
	{
		if (min > arr[i])
		{
			min = arr[i];
			counter = i;
		}
	}
	for (int i = 0; i < counter; i++)
	{
		sum +=arr[i];
	}
	cout << "=========================================" << endl;
	cout << "Минимальное число = \t" << min<<endl;
	cout << "Сумма чисел до минимального = \t" << sum << endl;
	cout << "Умножение = \t" << multiplly << endl;
	free(arr);
	return 0;
}