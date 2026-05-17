#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* l1 = NULL;
Node* l2 = NULL;
Node* result = NULL;

void insert(Node*& head, int data) {
    Node* newNode = new Node();
    newNode->data = data; //stored in reverse(insertion at head)
    newNode->next = head;
    head = newNode;
}

void display(Node *head) 
{
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
Node* addLists() {
    Node* head = NULL;
    Node* tail = NULL;
    int carry = 0;
    Node* n1 = l1;
    Node* n2 = l2;
    while (n1 || n2 || carry) {
        int sum = carry;
        if (n1)
		 {
		  sum += n1->data;
		   n1 = n1->next;
		 }
        if (n2) 
		{
		 sum += n2->data; 
		 n2 = n2->next;
	    }
        carry = sum / 10;
        Node* n = new Node{sum % 10, NULL};
        if (!head)
		 head = tail = n;
        else 
		{
		 tail->next = n;
		 tail = n;
	    }
    }
    return head;
}

int main() {
    insert(l1, 9);
    insert(l1, 9);
    insert(l1, 1);
    insert(l1, 3);
    insert(l2, 2);
    insert(l2, 9);
    insert(l2, 5);
    cout << "List 1: ";
    display(l1);
    cout << "List 2: ";
    display(l2);
    result = addLists();  
    cout << "Sum of two reversed link list is: ";
    display(result);
    return 0;
}

