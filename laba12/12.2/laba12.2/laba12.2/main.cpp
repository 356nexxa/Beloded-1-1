#include <iostream>
#include <ctime>
using namespace std;
int main() {
	setlocale(LC_CTYPE, "ru");
	int random,random2;
	const int SIZE = 10;
	int A[SIZE];
	int B[SIZE];
	int* firstA = &A[0];
	int* firstB = &B[0];
	int* minnum = 0;
	bool again = true;
	while (again) {
		for (int i = 0; i < SIZE; i++)
		{
			random = rand() % 100 + 1;
			random2 = rand() % 100 + 1;
			*(firstA + i) = random;
			*(firstB + i) = random2;
		}
		minnum = &A[0];
		for (int i = 0; i < SIZE; i++)
		{
			if (*minnum >= *(firstA + i))
			{
				*minnum = *(firstA + i);
			}
		}
		for (int i = 0; i < SIZE; i++)
		{
			if (*minnum == *(firstB + i)) {
				cout << "¬ массиве B содержитс€ наименьшее из A вот оно:\t" << *minnum << endl;
				again = false;
				break;
			}
		}
	}
}