#include<iostream>
using namespace std;
 struct node{
 	int data;
 	node *next;
 };
 node *head=NULL;
void insert(int val, int pos){
	node *new_node=new node;
	new_node->data=val;
	new_node->next=NULL;
	if(pos == 1 || head == NULL) {
		cout << "linked list is empty, inserting at starting." << endl;
        new_node->next = head;
        head = new_node;
    } 
    else {
        node *temp = head;
        while (pos > 2 && temp != NULL) {
            temp = temp->next;
            pos--;
        }
        if (temp == NULL) {
			cout << "position not found, " << endl;
            cout << "inserting at last!!" << endl;
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = new_node;
        } else {
			cout << "inserting at position " << pos << endl;
            new_node->next = temp->next;
            temp->next = new_node;
        }
    }
	
}

void deletenode(int val){
	
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else if(head->data==val)
	{
				node*del=head;
				head=del->next;
				delete del;
		}
	else 
	{
		node *temp=head;
		while(temp->next!=NULL&&temp->next->data!=val){
			temp=temp->next;
		}
		if(temp->next==NULL){
			cout<<"not found"<<endl;
		}
		else{
			node*del=temp->next;
			temp->next=del->next;
			delete del;
		}
	}

}

void search(int val){
    if (head == NULL) {
        cout << "no link list" << endl;
    }
    else{ 
        bool found = false;
        int count = 1;
        node *temp = head;
            while (temp != NULL) {
            if (temp->data == val) {
                cout << "value found at position: " << count << endl;
                found=true;
            }
            count++;
            temp = temp->next;
            }
    if(!found){
    cout << "value not found" << endl;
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
			cout<<temp->data<<" <--> ";
			temp=temp->next;
		
		}
		cout<<endl;
	}
}
void update(int val){
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else{
		int upd;
		node *temp=head;
		cout<<"enter the value you want to update : "<<endl;
		cin>>val;
		cout<<"enter the updated value : ";
		cin>>upd;
		while(temp!=NULL){
			if(temp->data==val){
				temp->data=upd;
			}
			temp=temp->next;
		}
		
	}
}

void reverse(){
		if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else{
	node *temp=head;
	node *curr=head;
	node *prev=NULL;
	while(temp!=NULL){
	temp=curr->next;
	curr->next=prev;
	prev=curr;
	curr=temp;	
	}
	head=prev;
}}

void counting(){
	node *temp=head;
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else
	{
		int count=0;
		
		while(temp!=NULL){
			count++;
			temp=temp->next;
		}
	cout<<"Count : "<<count<<endl;
	temp=head;
	int max=head->data;
	while(temp!=NULL){
		if(temp->data > max){
			max=temp->data;
		}
		temp=temp->next;
	}
	cout<<"Maximum number : "<<max<<endl;	
	    temp=head;
		int min=head->data;
	while(temp!=NULL){
		if(temp->data <= min){
			min=temp->data;
		}
		temp=temp->next;
	}
	cout<<"Minimum number : "<<min<<endl;
}
}

void merging(){
    node *head2 = NULL;
    node *node1 = new node;
    node1->data = 100;
    node1->next = NULL;
    head2 = node1;

    node *node2 = new node;
    node2->data = 200;
    node2->next = NULL;
    node1->next = node2;

    if (head == NULL) {
        head = head2;
    } else {
        node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = head2;
    }
display();
}

int main(){
	int choice,val;
    bool running = true;
	do{
		cout<<"---LINK LIST OPERATIONS---"<<endl;
		cout<<"1.Insertion:"<<endl;
		cout<<"2.Deletion:"<<endl;
		cout<<"3.Searching:"<<endl;
		cout<<"4.Updating:"<<endl;
		cout<<"5.Reversing:"<<endl;
		cout<<"6.Counting(max/min):"<<endl;
		cout<<"7.Merging:"<<endl;
		cout<<"8.Display:"<<endl;
        cout<<"9.Exit:"<<endl;
		cout<<"enter which operation you want to perform:"<<endl;
		cin>>choice;
		switch(choice){
			case 1:
                cout<<"enter values you want to insert:";
                cin>>val;
                int pos;
                cout << "enter position to insert: ";
                cin >> pos;
                insert(val , pos);
	            display();
				break;
			case 2:
				cout<<"enter values you want to delete:";
				cin>>val;
				deletenode(val);
				 display();
					break;
			case 3:
				cout<<"enter values you want to search:";
				cin>>val;
				search(val);
					break;
			case 4:
				update(val);
				 display();
					break;
			case 5:
				cout<<"original link list : "<<endl;
				 display();
					cout<<"Reversed link list:"<<endl;
					reverse();
					display();
					break;
				case 6:
		      counting();
					break;
				case 7:
				cout<<"merged link list :"<<endl;
				merging();
					break;
                case 8:
                    display();
                    break;
                case 9:				
                    cout << " exiting... " << endl;
                    running = false;
                    break;

			default	:
			cout<<"invalid choice"<<endl;							
		}	
	}
	while(running);
	return 0;

	
}
