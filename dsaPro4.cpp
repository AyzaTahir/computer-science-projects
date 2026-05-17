#include<iostream>
using namespace std;
struct node{
	int data;
	node * next;
};
node* head=NULL;

void insert(int val){
	node *new_node=new node;
	new_node->data=val;
	new_node->next=NULL;
		if (head==NULL)
	{
		head=new_node;
	}
	else
	{
		node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=new_node;
	}
}
bool Palindrome() {
    if (head == NULL || head->next == NULL)
        return true;

    node* head2 = NULL;
    node* curr = head;

    while (curr != NULL) {
        node* temp = new node;
        temp->data = curr->data;
        temp->next = head2;
        head2 = temp;
        curr = curr->next;
    }

    
    while (head != NULL && head2 != NULL) {
        if (head->data != head2->data)
            return false;

        head = head->next;
        head2 = head2->next;
    }

    return true;
}

void display(){
		if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else{
		node *temp=head;
		while(temp!=NULL){
			cout<<temp->data<<"  ";
			temp=temp->next;
		
		}
		cout<<endl;
	}
}

int main() {
    insert(1);
    insert(3);
    insert(7);
    insert(3);
    insert(1);

    cout << "Linked List: ";
    display();

    if (Palindrome())
        cout << "Palindrome Linked List"<<endl;
    else
        cout << "Not a Palindrome"<<endl;

    return 0;
}
