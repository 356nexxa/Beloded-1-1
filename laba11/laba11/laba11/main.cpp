#include <iostream>
using namespace std;
int bits(int b, int c)
{
    unsigned int extracted_bits = (b >> 2) & 0x1F;
    c = (c & ~(0x1F << 1)) | (extracted_bits << 1);
    return c;
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned int A, B;
    cout << "¬ведите число A: ";
    cin >> A;
    cout << "¬ведите число B: ";
    cin >> B;
    cout << "–езультат B = " << bits(A,B) << endl;

    return 0;
}
