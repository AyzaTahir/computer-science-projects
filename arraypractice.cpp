#include <iostream>
using namespace std;

void surveyAnalysis(int ratings[], int size) {
    int count[6] = {0}; // index 1 to 5 used, ignore index 0

    for (int i = 0; i < size; i++) {
        count[ratings[i]]++; // increase count for that rating
    }

    for (int i = 1; i <= 5; i++) {
        cout << "Rating " << i << ": " << count[i] << " responses" << endl;
    }
}

int main() {
    int ratings[10] = {5, 3, 4, 5, 2, 1, 3, 4, 5, 2};
    surveyAnalysis(ratings, 10);
    return 0;
}

