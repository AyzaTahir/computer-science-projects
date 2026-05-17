#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* next;
};

void insert(Node*& head, char value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data;
        if (temp->next != NULL)
            cout << " -> ";
        temp = temp->next;
    }
    cout << endl;
}

bool deleteMiddleNode(Node* node) {
    if (node == NULL || node->next == NULL) {
        return false; 
    }

    Node* temp = node->next;
    node->data = temp->data;
    node->next = temp->next;
    delete temp;

    return true;
}

int main() {
    Node* head = NULL;

    // Create list: a -> b -> c -> d -> e
    insert(head, 'a');
    insert(head, 'b');
    insert(head, 'c');
    insert(head, 'd');
    insert(head, 'e');

    cout << "Original Linked List:\n";
    display(head);

    // Assume we are given only node 'c'
    Node* node = head->next->next; // points to 'c'

    deleteMiddleNode(node);

    cout << "\nLinked List after deleting node 'c':\n";
    display(head);

    return 0;
}

