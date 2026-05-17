#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
 
void insert(int data) 
{
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = head;
    head = newNode;
}
void display() 
{
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* merge(Node* left, Node* right)
 {
    if (!left) 
	return right;
    if (!right)
	return left;

    if (left->data < right->data) {
        left->next = merge(left->next, right);
        return left;
    } else {
        right->next = merge(left, right->next);
        return right;
    }
}
Node* getMid(Node* head)
 {
    Node* mid = head;
    Node* end = head->next;

    while (end && end->next) {
        mid = mid->next;
        end = end->next->next;
    }
    return mid;
}
Node* mergeSort(Node* head)
 {
    if (!head || !head->next) 
	return head;
    Node* midNode = getMid(head);
    Node* rightHalf = midNode->next;
    midNode->next = NULL;

    Node* leftSorted = mergeSort(head);
    Node* rightSorted = mergeSort(rightHalf);
    return merge(leftSorted, rightSorted);
}

int main() {
    insert(9);
    insert(2);
    insert(7);
    insert(10);
    insert(1);
    cout << "Unsorted list: ";
    display();
    head = mergeSort(head);
    cout << "Sorted list:   ";
    display();
    return 0;
}

