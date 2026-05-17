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
void removeDuplicates() {
    Node* curr = head;
    while (curr != NULL) {
        Node* finder = curr;   
        while (finder->next != NULL) {
        if (finder->next->data == curr->data)
	    {
            Node* duplicate = finder->next;
            finder->next = finder->next->next;
            delete duplicate;
            } 
			else 
			{
            finder = finder->next; 
            }
        }
        curr = curr->next; 
    }
}

int main() {
    insert(5);
    insert(3);
    insert(7);
    insert(1);
    insert(3);
    insert(5);
    cout << "Original linkList: ";
    display();
    removeDuplicates();
    cout << "LinkList after removing duplicates: ";
    display();
    return 0;
}

