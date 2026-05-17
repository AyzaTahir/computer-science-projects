#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students whose grade you want to store: ";
    cin >> n;
    double* score = new double[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter student grade: ";
        cin >> score[i];
    }
    int x;
    cout << "Enter the student index whose score you want to access: ";
    cin >> x;
    try {
        if (x < 0 || x >= n) 
		{
            throw invalid_argument("Invalid index entered");
        }
        cout << "Score of student is: " << score[x] << endl;
    } catch (const invalid_argument &e) {
        cout << "Exception occurred: " << e.what() << endl;
    }
    delete[] score;

    return 0;
}



