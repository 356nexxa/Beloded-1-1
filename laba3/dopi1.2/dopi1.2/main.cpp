#include <iostream>
using namespace std;
int main()
{
	setlocale(LC_CTYPE, "ru");
    int a, b, c;

    cout << "Введите два числа: ";
    cin >> a;
    cin >> b;
    int a1 = a, b1 = b;
    cout << "Введите переменную, на которую хотите поменять" << endl;
    cin >> c;
    a = a - c;
    b = b - c;
    cout << "С помощью доп. переменной получили:" << a << "\t" << b << endl;
    a1 = a1 - 5;
    b1 = b1 - 10;
    cout<<"Без доп.переменной:"<<a1<<"\t"<< b1<<endl;
    return 0;
    


}