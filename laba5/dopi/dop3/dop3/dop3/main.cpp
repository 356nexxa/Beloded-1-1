#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ru");
    int k, l, m, n;
    cout << "¬ведите k строка слона: ";
    cin >> k;
    cout << "¬ведите l столбец слона: ";
    cin >> l;
    cout << "¬ведите m строка фигуры: ";
    cin >> m;
    cout << "¬ведите n столбец фигуры: ";
    cin >> n;
    if (k < 1 || k > 8 || l < 1 || l > 8 || m < 1 || m > 8 || n < 1 || n > 8) 
    {
        cout << "ќшибка ввода" << endl;
        return 1;
    }
    if (k == m && l == n) 
    {
        cout << "—лон и фигура наход€тс€ на одной клетке Ч угрозы нет" << endl;
    }
    else if (abs(k - m) == abs(l - n))
    {
        cout << "слон угрожает фигуре" << endl;
    }
    else 
    {
        cout << "Ќет, слон не угрожает фигуре" << endl;
    }

    return 0;
}