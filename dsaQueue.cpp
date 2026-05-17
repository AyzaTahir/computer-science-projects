#include<iostream>
using namespace std;

#define SIZE 100
int queue[SIZE];
int front = -1, rear = -1;

bool isEmpty() {
    return front == -1 || front > rear;
}

bool isFull() {
    return rear == SIZE - 1;
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow! Cannot enqueue " << value << endl;
        return;
    }
    if (isEmpty()) front = 0;
    queue[++rear] = value;
    cout << value << " enqueued." << endl;
}

int dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow! Cannot dequeue." << endl;
        return -1;
    }
    int value = queue[front++];
    cout << value << " dequeued." << endl;
    return value;
}

int peek() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return -1;
    }
    return queue[front];
}

void display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue (front to rear): ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();           // Output: 10 20 30
    cout << "Front: " << peek() << endl;
    dequeue();
    display();           // Output: 20 30
    dequeue(); dequeue(); dequeue();  // Last one triggers underflow
    return 0;
}

//circular queue

#include <iostream>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

bool isFull() {
    return (front == 0 && rear == SIZE - 1) || (rear + 1) % SIZE == front;
}

bool isEmpty() {
    return front == -1;
}

void enqueue(int value) {
    if (isFull()) {
        std::cout << "Queue is full\n";
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }
    queue[rear] = value;
    std::cout << "Inserted " << value << "\n";
}

void dequeue() {
    if (isEmpty()) {
        std::cout << "Queue is empty\n";
        return;
    }
    std::cout << "Deleted " << queue[front] << "\n";
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (isEmpty()) {
        std::cout << "Queue is empty\n";
        return;
    }
    std::cout << "Queue elements: ";
    int i = front;
    while (true) {
        std::cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    std::cout << "\n";
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50); // Should show "Queue is full"
    display();
    dequeue();
    dequeue();
    enqueue(60);
    enqueue(70); // Should wrap around
    display();
    return 0;
}

