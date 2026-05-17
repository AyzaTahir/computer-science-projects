#include<iostream>
using namespace std;

struct Node {
    char data;
    Node* next;
};

Node* top = nullptr;  // Global top pointer

// Push operation
void push(char value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Pop operation
char pop() {
    if (top == nullptr) {
        cout << "Stack Underflow!" << endl;
        return '\0';
    }
    char value = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return value;
}

// Peek operation
char peek() {
    if (top == nullptr) {
        cout << "Stack is empty!" << endl;
        return '\0';
    }
    return top->data;
}

// isEmpty check
bool isEmpty() {
    return top == nullptr;
}

// Display stack
void display() {
    Node* current = top;
    cout << "Stack (top to bottom): ";
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// Free all nodes
void clearStack() {
    while (!isEmpty()) {
        pop();
    }
}

int main() {
    push('A');
    push('B');
    push('C');
    display();           // Output: C B A
    cout << "Top: " << peek() << endl;
    cout << "Popped: " << pop() << endl;
    display();           // Output: B A
    clearStack();        // Free memory
    return 0;
}




#include<iostream>
using namespace std;

#define SIZE 100
int stack[SIZE];
int top = -1;

// Push operation
void push(int value) {
    if (top >= SIZE - 1) {
        cout << "Stack Overflow! Cannot push " << value << endl;
        return;
    }
    top++;
    stack[top] = value;
    cout << value << " pushed to stack." << endl;
}

// Pop operation
int pop() {
    if (top == -1) {
        cout << "Stack Underflow! Cannot pop." << endl;
        return -1;
    }
    int value = stack[top];
    top--;
    cout << value << " popped from stack." << endl;
    return value;
}

// Peek operation
int peek() {
    if (top == -1) {
        cout << "Stack is empty!" << endl;
        return -1;
    }
    return stack[top];
}

// isEmpty check
bool isEmpty() {
    return top == -1;
}

// Display stack
void display() {
    if (isEmpty()) {
        cout << "Stack is empty!" << endl;
        return;
    }
    cout << "Stack (top to bottom): ";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    display();           
    cout << "Top element: " << peek() << endl;
    pop();
    display();          
    pop();
    pop();
    pop();               
    return 0;
}

