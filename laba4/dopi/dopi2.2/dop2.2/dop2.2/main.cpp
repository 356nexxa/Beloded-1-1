#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "ru");
    
    cout << "высота = h, основание = 2*h" << endl;
    cout << "площадь = 2h^2" << endl;
    cout << "периметр = 2 * (осн + выс) = 6*h" << endl;
    cout << "Значит, по условию периметр = площади 6*h=2h^2" << endl;
    cout << endl;
    double h = 3;
    double base = 2 * h;
    cout << "Решение:" << endl;
    cout << "Высота = " << h << endl;
    cout << "Основание = 2 * h = " << base << endl;
    double area = base * h;
    double perimeter = 2 * (base + h);
    cout << endl;
    cout << "площадь = " << base << " * " << h << " = " << area << endl;
    cout << "периметр = 2 * (" << base << " + " << h << ") = " << perimeter << endl;
   

    return 0;
}