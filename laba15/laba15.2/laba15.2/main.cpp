#include <iostream>
#include <ctime>
using namespace std;
int main()
{
	srand(time(0));
	setlocale(LC_CTYPE, "ru");
	int n;
	bool PRAVDA = true;
	int counter = 0,sum = 0 ;
	printf("Введите кол-во элементово матрицы (квадратной)\n");
	cin >> n;
	int** matrix = new int* [n];
	for (int i = 0; i < n; i++)
	{
		matrix[i] = new int[n];
	}
	while (PRAVDA)
	{
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				matrix[i][j] = rand() % 40 - 20;
			}
		}
		for (int i = 0; i < n; i++)
		{
			counter = 0;
			for (int j = 0; j < n; j++)
			{
				if (matrix[i][j] > 0)
				{
					counter++;
				}
			}
			if (counter == n)
			{
				counter = i;
				PRAVDA = false;
				break;
			}
		}
	}
		for (int j = 0; j < n; j++)
		{
			sum += matrix[counter][j];
		}
		printf("Сумма положительной строчки %i \n", sum);
		printf("Первоначальная матрциа : \n");
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				cout << " " << matrix[i][j];
			}
			cout << endl;
		}
		printf("Матрица в которой отняли от каждого элемента сумму\n");
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				matrix[i][j] -=sum ;
				cout << "" << matrix[i][j];
			}
			cout << endl;
		}
	return 0;

}