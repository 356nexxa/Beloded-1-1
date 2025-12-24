#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return sin(x) + pow(x, 3);
}

int main()
{
    setlocale(LC_CTYPE, "ru");
    double a, b, e;
    e = 0.0001;  
    a = 0;       
    b = 6;       
    double x;
    if (f(a) * f(b) > 0) {
        cout << "Ошибка: На отрезке [" << a << ", " << b << "] нет корня!" << endl;
        return 1;
    }
    while (fabs(b - a) > 2 * e)
    {
        x = (a + b) / 2;
        if (f(a) * f(x) <= 0) {
            b = x;  
        }
        else {
            a = x;  
        }
    }
    cout << "Вот пересечение с оосью OX \t" << x << endl;
    return 0;
}