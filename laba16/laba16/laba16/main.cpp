#include <iostream>
#include <ctime>
using namespace std;
bool stringbool(int cc,int nn)
{
	char** str = new char* [nn];
	for (int i = 0; i < nn; i++)
	{
		str[i] = new char[cc + 1];
	}
	for (int i = 0; i < nn; i++)
	{
		cout << "Введите строку " << i + 1 << " (не более " << cc << " символов): ";
		cin >> str[i];
	}
	for (int i = 0; i < nn; i++)
	{
		if (str[i][0] == 'b')
		{
			cout << str[i] << endl;
			return true;
		}
	}
	return false;
}
bool matrix(int rows, int collumns, int numbers)
{
	srand(time(0));
	int** matrix = new int* [rows];
	for (int i = 0; i < collumns; i++)
	{
		matrix[i] = new int[collumns];
	}
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < collumns; j++)
		{
			matrix[i][j] = rand() % 10 + 0;
			cout << " " << matrix[i][j];
		}
		cout << endl;
	}
	for (int i = 0; i < rows; i++)
	{
		if (matrix[i][i] == numbers)
		{
			return true;
		}
	}
	return false;
}
int main()
{
	setlocale(LC_CTYPE, "ru");
	int choice;
	cout << "Выберрите ,что вы хотите сделать" << endl;
	cout << "1. Проверить находится ли на главной диагонали матрицы N на M ваше число" << endl;
	cout << "2. Вывести строки написанные вами ,которые начинаются с буквы \"b\"" << endl;
	cin >> choice;

	switch (choice)
	{
	case 1: 
	{
		int row, collumn, number;
		cout << "Введи кол-во строчек в матрице" << endl;
		cin >> row;
		cout << "Введите кол-во столбцев в матрице" << endl;
		cin >> collumn;
		cout << "Введите число наличие которого вы хотите проверить на главной диагонали (от 0 до 10)" << endl;
		cin >> number;
		if (matrix(row,collumn,number))
		{
			cout << "Ваше число оказалось на главной диагонали матрицы" << endl;
		}
		else
		{
			printf("Вашего числа нет на главной диагонали\n");
		}
		break;
	}
	case 2:
	{
		int c,n;
		cout << "Введите кол-во символов в строчке" << endl;
		cin >> c;
		cout << "Введите кол-во строчек ,которые вы хотите заполнить" << endl;
		cin >> n;
		if (stringbool(c,n))
		{
			cout << "Есть строчка ,которая наичнается с буквы b ,она написана сверху" << endl;
		}
		else
		{
			cout << "Строчек ,которые начинаются с буквы b не существует" << endl;
		}
		break;
	}
	default:
		cout << "Ошибка!!!" << endl;
		break;
	}
	return 0;
}