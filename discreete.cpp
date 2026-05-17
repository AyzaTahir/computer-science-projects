#include <iostream>
using namespace std;

int main() {
    bool A, B, C, D;
    bool original, transformed;
    bool equivalent;
    int choice;

    while (choice != 5){
        equivalent = true;

        cout << "\nApplication of Mathematical Logic Laws\n";
        cout << "Variables: A, B, C, D\n\n";

        cout << "Choose a Law:\n";
        cout << "1. De Morgan's Law\n";
        cout << "2. Associative Law\n";
        cout << "3. Commutative Law\n";
        cout << "4. Distributive Law\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Program Ended.\n";
            break;
        }

        for (int a = 0; a <= 1; a++) {
            for (int b = 0; b <= 1; b++) {
                for (int c = 0; c <= 1; c++) {
                    for (int d = 0; d <= 1; d++) {

                        A = a;
                        B = b;
                        C = c;
                        D = d;

                        switch (choice) {
                            case 1:
                                // De Morgan’s Law
                                original = !(A && B);
                                transformed = (!A || !B);
                                break;

                            case 2:
                                // Associative Law
                                original = (A && B) && C;
                                transformed = A && (B && C);
                                break;

                            case 3:
                                // Commutative Law
                                original = A || B;
                                transformed = B || A;
                                break;

                            case 4:
                                // Distributive Law
                                original = A && (B || C);
                                transformed = (A && B) || (A && C);
                                break;

                            default:
                                cout << "Invalid choice!\n";
                                equivalent = false;
                                break;
                        }

                        if (original != transformed) {
                            equivalent = false;
                        }
                    }
                }
            }
        }

        cout << "\n----- RESULT -----\n";

        switch (choice) {
            case 1:
                cout << "Original Expression: !(A AND B)\n";
                cout << "Transformed Expression: (!A OR !B)\n";
                break;

            case 2:
                cout << "Original Expression: (A AND B) AND C\n";
                cout << "Transformed Expression: A AND (B AND C)\n";
                break;

            case 3:
                cout << "Original Expression: A OR B\n";
                cout << "Transformed Expression: B OR A\n";
                break;

            case 4:
                cout << "Original Expression: A AND (B OR C)\n";
                cout << "Transformed Expression: (A AND B) OR (A AND C)\n";
                break;
        }

        cout << "\nEquivalence Verification: ";
        if (equivalent)
            cout << "TRUE (Expressions are equivalent)\n";
        else
            cout << "FALSE (Expressions are not equivalent)\n";

    } 

    return 0;
}

