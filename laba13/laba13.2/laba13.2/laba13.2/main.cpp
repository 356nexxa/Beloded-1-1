#include <iostream>
#include <ctime>

int main()
{
    setlocale(LC_CTYPE, "ru");
    srand(time(NULL));
    int n;
    std::cout << "Введите кол-во элементов в массиве: ";
    std::cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        *(arr + i) = rand() % 2;
    }
    int maxLen = 1;
    int currentLen = 1;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) == *(arr + i - 1)) {
            currentLen++;
        }
        else {
            if (currentLen > maxLen)
                maxLen = currentLen;
            currentLen = 1;
        }
    }
    if (currentLen > maxLen)
    {
        maxLen = currentLen;
    }
    std::cout << "Самая длинная группа подряд идущих символов имеет длину: "<< maxLen << std::endl;
    delete[] arr;
    return 0;
}
