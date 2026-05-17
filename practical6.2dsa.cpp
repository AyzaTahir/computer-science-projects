#include <iostream>
using namespace std;

const int MAX=100;
int dataArr[MAX];
int priorityArr[MAX];
int size = 0;

void Enqueue(int value, int prior) {
    if (size == MAX) {
        cout << "Queue is overflowed"<<endl;
        return;
    }
    dataArr[size] = value;
    priorityArr[size] = prior;
    size++;
    cout << value << " inserted with priority " << prior << endl;
}

void Dequeue() {
    if (size == 0) {
        cout << "Queue is Underflowed";
        return;
    }
    int highest = 0;
    for (int i = 1; i < size; i++) {
        if (priorityArr[i] < priorityArr[highest]) {
            highest = i;
        }
    }

    cout << "Removed element: " << dataArr[highest]
         << " (priority " << priorityArr[highest] << ")"<<endl;

    for (int i = highest; i < size - 1; i++) {
        dataArr[i] = dataArr[i + 1];
        priorityArr[i] = priorityArr[i + 1];
    }
    size--;
}

void Display() {
    if (size == 0) {
        cout << "Queue is empty!\n";
        return;
    }

    cout << "Priority Queue (data, priority): ";
    for (int i = 0; i < size; i++) {
        cout << "(" << dataArr[i] << "," << priorityArr[i] << ") ";
    }
    cout << endl;
}

int main() {
    int choice, value, prior;

    do {
        cout << "\n--- PRIORITY QUEUE ---\n";
        cout << "1. Enqueue : "<<endl;
        cout << "2. Dequeue :"<<endl;
        cout << "3. Display Queue :"<<endl;
        cout << "4. Exit "<<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value : ";
                cin >> value ;
                cout << "Enter priority : ";
                cin >> prior ;
                Enqueue(value, prior);
                break;

            case 2:
                Dequeue();
                break;

            case 3:
                Display();
                break;

            case 4:
                cout << "Exiting "<<endl;
                break;

            default:
                cout << "Invalid choice!"<<endl;
        }
    } while (choice != 4);

    return 0;
}

