#include <iostream>
using namespace std;
void normalizeString(char* str) {
    bool newWord = true;
    while (*str != '\0') {
        if (*str == ' ') {
            newWord = true;
        } else {
            if (newWord) {
                if (*str >= 'a' && *str <= 'z') {
                    *str = *str - 32;
                }
                newWord = false;
            } else {
                if (*str >= 'A' && *str <= 'Z') {
                    *str = *str + 32;
                }
            }
        }
        str++;
    }
}
int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    normalizeString(str);
    cout << "Normalized string: " << str << endl;
    return 0;
}