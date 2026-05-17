#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

// Book structure
struct Book {
    int id;
    string title;
};

// Stack structure
struct Stack {
    Book books[MAX];
    int top;

    // Initialize stack
    void init() {
        top = -1;
    }

    // Push a book
    void push(Book b) {
        if (top >= MAX - 1)
            cout << "Stack Overflow\n";
        else
            books[++top] = b;
    }

    // Pop a book
    Book pop() {
        if (top < 0) {
            cout << "Stack Underflow\n";
            return {-1, "None"};
        }
        return books[top--];
    }

    // Peek at top book
    Book peek() {
        if (top < 0)
            return {-1, "None"};
        return books[top];
    }

    // Display all books
    void display() {
        if (top < 0)
            cout << "Stack is empty\n";
        else {
            cout << "Books in stack:\n";
            for (int i = top; i >= 0; i--)
                cout << books[i].id << " - " << books[i].title << endl;
        }
    }
};

int main() {
    Stack s;
    s.init();

    Book b1 = {101, "C++ Fundamentals"};
    Book b2 = {102, "Data Structures"};
    Book b3 = {103, "Assembly Language"};

    s.push(b1);
    s.push(b2);
    s.push(b3);

    s.display();

    cout << "\nTop book: " << s.peek().title << endl;

    Book returned = s.pop();
    cout << "\nStudent took: " << returned.title << endl;

    s.display();

    return 0;
}





#include <iostream>
#include <string>
using namespace std;

// Node structure for each action
struct Node {
    string action;
    Node* next;
};

// Stack structure using linked list
struct Stack {
    Node* top;

    // Initialize stack
    void init() {
        top = nullptr;
    }

    // Push an action
    void push(string act) {
        Node* temp = new Node;
        temp->action = act;
        temp->next = top;
        top = temp;
    }

    // Pop an action
    string pop() {
        if (top == nullptr) {
            cout << "Nothing to undo\n";
            return "None";
        }
        Node* temp = top;
        string act = temp->action;
        top = top->next;
        delete temp;
        return act;
    }

    // Peek at top action
    string peek() {
        if (top == nullptr)
            return "None";
        return top->action;
    }

    // Display all actions
    void display() {
        if (top == nullptr) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Undo Stack:\n";
        Node* temp = top;
        while (temp != nullptr) {
            cout << temp->action << endl;
            temp = temp->next;
        }
    }
};

int main() {
    Stack undoStack;
    undoStack.init();

    undoStack.push("Typed 'Hello'");
    undoStack.push("Bolded text");
    undoStack.push("Inserted image");

    undoStack.display();

    cout << "\nUndoing: " << undoStack.pop() << endl;
    cout << "Current top: " << undoStack.peek() << endl;

    undoStack.display();

    return 0;
}

