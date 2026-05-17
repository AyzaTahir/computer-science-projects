#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    #include <iostream>
#include <cstring> 

using namespace std;
void reverseString(char string[]) {
    int length = strlen(string);
    int reverse;
    for (int i = 0; i < length / 2; i++) {
        char temp = string[i];
        string[i] = reverse[length - 1 - i];
        resverse[length - 1 - i] = temp;
    }
    if(reverse[]==string[]){
        cout<<"yes"<<endl;
    
    }
    else
        cout<<"no"<<endl;
}

int main() {
    char string[10]; 
    cout << "Enter a string (max 9 characters): ";
    cin >> string; 
    reverseString(string);
    cout << "Reversed string: " << string << endl;
    
    return 0;
}
    return 0;
}

