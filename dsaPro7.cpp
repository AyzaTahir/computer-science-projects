#include<iostream>
using namespace std;
 struct node{
 	int data;
 	node *next;
 };
 node *head=NULL;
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
void removeAbsent(int k){
	node* curr = head;
    node* prev = NULL;
    while (curr != NULL) {
        if (curr->data == 0) {
        node* temp = curr;
        int count = 0;
        while (temp != NULL && temp->data == 0)
		{
        count++;
        temp = temp->next;
        }
        if (count >= k) 
	{
        if (prev == NULL) 
		{
        head = temp;
        } else 
	    {
         prev->next = temp;
        }
        curr = temp;
    } 
    else 
   {
    prev = curr;
    curr = curr->next;
    }
    }
    else 
	{
     prev = curr;
     curr = curr->next;
    }
    }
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
int main(){
	    insert(1);
	    insert(0);
	    insert(0);
	    insert(0);
	    insert(1);
	    insert(0);
	    insert(0);
	    int k=3;
	    cout<<"before: "<<endl;
	    display();
	    removeAbsent(k);
	    cout<<"after: "<<endl;
	    display();
	    return 0;
		}
