#include <iostream>
#include <ctime>
using namespace std;
int main()
{
    srand(time(NULL));
    setlocale(LC_CTYPE, "ru");
    const int SIZE = 50;
    int col;
    int n, m, plus[SIZE];
    bool booltrue = true;
    cout << "Кол-во строк и столбцов матрицы:" << endl;
    cin >> n;
    int** arr = new int* [n];
    for (int i = 0; i < n; i++)
    {
        arr[i] = new int[n];
    }
    while (booltrue) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                arr[i][j] = rand() % 21 - 10;
            }
        }
        col = -1;
        for (int j = 0; j < n; j++) {
            bool allPositive = true;
            for (int i = 0; i < n; i++) {
                if (arr[i][j] <= 0) {
                    allPositive = false;
                    break;
                }
            }
            if (allPositive) {
                col = j;
                break;
            }
        }
        if (col != -1)
        {
            booltrue = false;
        }
    }
    
        cout << "Вот матрица в самом начале : " << endl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << " " << arr[i][j];
            }
            cout << endl;
        }
        for (int i = 0; i < n; i++) {
            arr[i][col - 1] *= -1;
        }
        cout << "Знаки элементов предыдущего столбца от столбца ,со всеми положительными, изменил на противоположные: " << endl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << " " << arr[i][j];
            }
            cout << endl;
        }
    
    return 0;
}