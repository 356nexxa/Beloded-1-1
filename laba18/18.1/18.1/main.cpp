#include <iostream>
#include <cmath>
using namespace std;
double f1(double x) {
    return pow(x, 3) + x - 4;
}
double f2(double x) {
    return 1 - pow(x, 2);
}
double method(double a, double b, double (*func)(double)) {
    double epsilon = 0.001;
    double mid;

    if (func(a) * func(b) > 0) {
        return NAN;  
    }
    while (fabs(b - a) > epsilon) {
        mid = (a + b) / 2;
        if (fabs(func(mid)) < epsilon) {  
            return mid;
        }
        if (func(a) * func(mid) < 0) {
            b = mid;
        }
        else {
            a = mid;
        }
    }
    return (a + b) / 2;
}
int main() {
    setlocale(LC_ALL, "Russian");
    double a, b;
    int choice;
    double (*selectedFunc)(double);
    cout << "Для второй функции выберайте отрезки либо от -беконеч до 0 ,либо от 0 до +бексонеч" << endl;
    cout << "Введите начало отрезка a: ";
    cin >> a;
    cout << "Введите конец отрезка b: ";
    cin >> b;
    cout << "\nВыберите функцию:\n";
    cout << "1. x^3 + x - 4\n";
    cout << "2. 1 - x^2\n";
    cout << "Ваш выбор: ";
    cin >> choice;
    if (choice == 1)
    {
        selectedFunc = f1;
    }
    else if (choice == 2) {
        selectedFunc = f2;
    }
    else {
        cout << "eror" << endl;;
        return 0;
    }
    double root = method(a, b, selectedFunc);
    if (isnan(root)) {
        cout << "На данном отрезке корня нет" << endl;
    }
    else {
        cout << "Найденный корень: x = " << root << endl;
    }
    return 0;
}
