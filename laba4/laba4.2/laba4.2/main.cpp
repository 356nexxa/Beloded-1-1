#include <iostream>
using namespace std;

int main() 
{
    setlocale(LC_CTYPE, "ru");
    double a;
    
    cout << "¬ведите число a: ";
    cin >> a;
    double a2 = a * a;
    double a4 = a2 * a2;
    cout << "a^4 = " << a4 << endl;
    return 0;
}