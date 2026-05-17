#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* next;
};
Node*front=NULL;
Node*rear=NULL;

void enqueue(int value){
	Node* newnode = new Node();
	newnode->data=value;
	newnode->next=NULL;
	if(rear=NULL){
		front = rear = newnode;
	}
	else{
		rear->next= newnode;
		rear= newnode;
	}
	cout<<"Value inserted: "<<value;
}

void dequeue(){
	if(front==NULL){
		cout<<"Queue is empty";
	}
	Node* temp= front;
	cout<<"Remove from queue: "<<front->data;
	front = front->next;
	if(front==NULL){
		rear= NULL;
		delete temp;
	}
	
void display(){
	if(front== NULL){
		cout<<"Queue is empty";
	}
	else{
		Node* temp= front;
		while(temp!=NULL){
			cout<< temp->data;
		temp=temp->next;	
		}
		}
	}

int main(){
	int choice, value;
	while(true){
		cout<<"1. ENQUEUE:"<<endl;
		cout<<"2. DEQUEUE:"<<endl;
		cout<<"3. DISPLAY QUEUE: "<<endl;
		cout<<"4. EXIT: "<<endl;
		cout<<"Enter your choice: ";
		cout<< choice;
	}
	switch(choice){
		case 1:
			cout<<"Enter value: ";
			cin>>value;
			enqueue(value);
			break;
			
		case 2:
			dequeue();
			break;
			
		case 3:
			display();
			break;
			
		default:
			cout<<"Invalid choice!";
	}
	return 0;
}
