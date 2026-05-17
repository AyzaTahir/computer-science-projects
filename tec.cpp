#include <iostream>
#include <cstring>
using namespace std;

void reverseString(char str[]) {
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }
}

int main() {
    char str[100];  
    cout << "Enter a string: ";
    cin >> str;

    
    char original[100];
    strcpy(original, str);

    reverseString(str);

    cout << "Reversed string: " << str << endl;

    if (strcmp(original, str) == 0)
        cout << "yes" << endl;   
    else
        cout << "no" << endl;

    return 0;
}

