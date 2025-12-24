#include <iostream>
#include <cstring>

int main()
{
    setlocale(LC_CTYPE, "ru");
    char S[100], St[50], temp[100];
    int n2, n1;
    std::cout << "¬ведите основнуб строчку S ";
    std::cin.getline(S, 100);
    std::cout << "¬ведите строчку St ";
    std::cin.getline(St, 50);
    n1 = strlen(St);  
    std::cout << "¬ведите позицию дл€ вставки ";
    std::cin >> n2;
    if (n2 < 0 || n2 > strlen(S))
    {
        std::cout << "Error"<<std::endl;
        return 0;
    }
    strcpy_s(temp, &S[n2]);
    S[n2] = '\0';
    strcat_s(S, St);
    strcat_s(S, temp);
    std::cout << "–езультат: " << S << std::endl;
    return 0;
}