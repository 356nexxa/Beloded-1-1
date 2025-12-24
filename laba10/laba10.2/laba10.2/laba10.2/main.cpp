#include <iostream>
#include <ctime>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "ru");
	srand(time(NULL));
	const int SIZE = 10; int min;		
	int arr1[SIZE]; int arr2[SIZE];
	for (int i = 0; i < SIZE; i++)
	{
		arr1[i] = rand() % 100 + 1;
        cout << "ѕервый массив \t " << arr1[i] << endl;
        arr2[i] = rand() % 100 + 1;
        cout << "¬торой массив \t " << arr2[i] << endl;

	}
    cout << "Ёлементы первого массива, которых нет во втором: ";
    for (int i = 0; i < SIZE; i++) {
        bool found = false;
        for (int j = 0; j < SIZE; j++) {
            if (arr1[i] == arr2[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            cout << arr1[i] << " ";
        }
    }
    cout << endl;

    return 0;
}
