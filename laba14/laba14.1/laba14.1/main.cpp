#include <iostream>
#include <ctime>
using namespace std;
int main()
{
	srand(time(NULL));
	setlocale(LC_CTYPE, "ru");
    int n , m ,max;
   const int SIZE = 50;
    int counter[SIZE];
    cout << "Кол-во строк и столбцов матрицы:" << endl;
    cin >> n;
    int** arr = new int* [n];
    for (int i = 0; i < n; i++)
    {
        arr[i] = new int[n];
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
        {
            arr[i][j] = rand() % 100 + 1;
            cout <<" " << arr[i][j];
        }
        cout << endl;
        counter[i] = arr[i][i];
    }
    cout << "Массив из элементов главной диагонали";
    for (int i = 0; i < n && counter[i] != 0; i++)
    {
        cout << "\t" << counter[i];
    }
    cout << endl;
    max = arr[0][0];
    for (int i = 0; i < n && counter[i]!=0; i++)
    {
        if (max<=counter[i])
        {
            max = counter[i];
        }
    }
    for (int i = 0; i < n && counter[i] != 0; i++)
    {
        counter[i] = counter[i] / max;
        cout << "Вот подделенная диагональ записанная в одномернный массив\t " << counter[i]<< endl;
    }
    return 0;
}