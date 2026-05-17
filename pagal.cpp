#include <iostream>
#include <algorithm>  // for sort
using namespace std;

int main() {
    string s1, s2;
    cout << "Enter first string: ";
    cin >> s1;
    cout << "Enter second string: ";
    cin >> s2;

    // If lengths differ, they cannot be anagrams
    if(s1.length() != s2.length()) {
        cout << "No" << endl;
        return 0;
    }

    // Sort both strings
    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());

    // Compare sorted versions
    if(s1 == s2)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}

