#include <iostream>
#include <Windows.h>
using namespace std;
int findMaxSlovo(const char* str) {
    int maxLen = 0;      
    int currentLen = 0;  
    while (*str != '\0') {
        if (*str != ' ') {
            currentLen++;  
        }
        else {
            if (currentLen > maxLen) {
                maxLen = currentLen;
            }
            currentLen = 0;     
        }
        str++;  
    }
    if (currentLen > maxLen) {
        maxLen = currentLen;
    }
    return maxLen;
}
void inputSentence(char* buffer, int size) {
    cout << "Введите предложение: ";
    cin.getline(buffer, size);
}
void showResult(const char* str, int (*func)(const char*)) {
    int result = func(str);  
    cout << "Самое длинное слово имеет длину: " << result << endl;
}
int main() {
    setlocale(LC_CTYPE, "ru");
    const int SIZE = 100;
    int (*adressFunc)(const char*);
    adressFunc = findMaxSlovo;
        char sentence[SIZE];
        inputSentence(sentence, SIZE); 
        showResult(sentence, adressFunc);  
    return 0;
}