#include <iostream>
using namespace std;

const int SIZE = 5;

struct CircularQueue {
    int data[SIZE];
    int front, rear;
    
    void init() {
        front = rear = -1;
    }
    bool isFull() {
        return (front == 0 && rear == SIZE - 1) || (rear + 1 == front);
    }

    // Check if empty
    bool isEmpty() {
        return front == -1;
    }

    // Enqueue
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % SIZE;
        }

        data[rear] = value;
    }

    // Dequeue
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return -1;
        }

        int value = data[front];
        if (front == rear) {
            front = rear = -1; // Queue becomes empty
        } else {
            front = (front + 1) % SIZE;
        }

        return value;
    }

    // Display
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Queue elements: ";
        int i = front;
        while (true) {
            cout << data[i] << " ";
            if (i == rear) break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;
    q.init();

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50); // Should show "Queue is full"

    q.display();

    cout << "Dequeued: " << q.dequeue() << endl;
    q.enqueue(60); // Should reuse space

    q.display();

    return 0;
}

