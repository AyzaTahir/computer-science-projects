#include <iostream>
#include <cstring> 

using namespace std;
void reverseString(char string[]) {
    int length = strlen(string);
    for (int i = 0; i < length / 2; i++) {
        char temp = string[i];
        string[i] = string[length - 1 - i];
        string[length - 1 - i] = temp;
    }
}

int main() {
    char string[10]; 
    cout << "Enter a string (max 9 characters): ";
    cin >> string; 
    reverseString(string);
    cout << "Reversed string: " << string << endl;
    return 0;
}
