#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_CTYPE, "RU");
    unsigned int A2;
    int p, n;
    cout << "¬ведите число A2: ";
    cin >> A2;
    cout << "¬ведите позицию p (0 - младший бит): ";
    cin >> p;
    cout << "¬ведите количество битов n: ";
    cin >> n;
    unsigned int mask = ((1u << n) - 1) << p;
    A2 = A2 & ~mask;
    cout << "–езультат A2 = " << A2 << endl;
    char tmp[33];
    cout << "\nƒвоичное представление результатов:" << endl;
    _itoa_s(A2, tmp, 2);
    cout << "–езультат A2: " << tmp << endl;
    return 0;
}
