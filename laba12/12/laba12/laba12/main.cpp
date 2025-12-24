#include <iostream>
#include <ctime>
using namespace std;
bool onlytwoandthree(int a)
{
	while (a % 2 == 0)
	{
		a /= 2;
	}
	while (a % 3 == 0)
	{
		a /= 3;
	}
	if (a == 1)
	{
		return a;
	}
	a = 0;
	return a;
}
int main()
{
	srand(time(NULL));
	setlocale(LC_CTYPE, "ru");
	int random, * num = nullptr, * num2 = nullptr;
	bool found = false;
	const int SIZE = 10;
	int arr[SIZE] = { 0 };
	for (int i = 0; i < SIZE; i++)
	{
		random = rand() % 100 + 1;
		if (onlytwoandthree(random))
		{
			arr[i] = random;
		}
		else { i--; }
	}
	for (int i = 0; i < SIZE; i++)
	{
		for (int j = i + 1; j < SIZE && !found; j++)
		{
			if (arr[i] % arr[j] == 0 || arr[j] % arr[i] == 0)
			{
				num = &arr[i];
				num2 = &arr[j];
				found = true;
			}
		}
	}
	if (found && num != nullptr && num2 != nullptr) {
		cout << "Найдена пара: " << *num << " и " << *num2 << endl;
		cout << "Адрес num1: " << num << ", значение: " << *num << endl;
		cout << "Адрес num2: " << num2 << ", значение: " << *num2 << endl;
	}
	for (int i = 0; i < SIZE; i++)
	{
		if (&arr[i] != num && &arr[i] != num2)
		{
			arr[i] = 0;
		}
	}
	for (int i = 0; i < SIZE; i++)
	{
		cout << "Вот " << arr[i] << endl;
	}
	return 0;
}