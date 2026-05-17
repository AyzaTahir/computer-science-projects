#include<iostream>
using namespace std;
 struct node{
 	int empID;
 	string name;
 	string designation;
 	float salary;
 	node *next;
 };
 node *head=NULL;
void insert(int id,string n,string d,float s){
	node *new_node=new node;
	new_node->empID=id;
	new_node->name=n;
	new_node->designation=d;
	new_node->salary=s;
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
void deletenode(int id){
	
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else if(head->empID==id)
	{
				node*del=head;
				head=del->next;
				delete del;
		}
	else 
	{
		node *temp=head;
		while(temp->next!=NULL&&temp->next->empID!=id){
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

void display(){
		if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else{
		node *temp=head;
		while(temp!=NULL){
			cout<<temp->empID<<endl;
			cout<<temp->name<<endl;
			cout<<temp->designation<<endl;
			cout<<temp->salary<<endl;
			temp=temp->next;
		
		}
		cout<<endl;
	}
}
void maxMin(){
	node *temp=head;
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	int max=head->salary;
	while(temp!=NULL){
		if(temp->salary > max){
			max=temp->salary;
		}
		temp=temp->next;
	}
	cout<<"Maximum salary  : "<<max<<endl;	
	    temp=head;
		int min=head->salary;
	while(temp!=NULL){
		if(temp->salary < min){
			min=temp->salary;
		}
		temp=temp->next;
	}
	cout<<"Minimum salary : "<<min<<endl;
}

void update(int n){
	if (head==NULL)
	{
		cout<<"no link list"<<endl;
	}
	else{
		int upd;
		node *temp=head;
		
		cout<<"enter the person whose salary you want to update : "<<endl;
		cin>>n;
		cout<<"enter the updated salary: ";
		cin>>upd;
		while(temp!=NULL){
			if(temp->name==n){
				temp->salary=upd;
			}
			temp=temp->next;
		}
		
	}
}

int main(){
	int choice,empID;
	float salary;
	string name,designation;
	
	do{
		cout<<"---PAYROLL MANAGEMENT SYSTEM---"<<endl;
		cout<<"1.Insertion:"<<endl;
		cout<<"2.Deletion:"<<endl;
		cout<<"3.Max Min salary:"<<endl;
		cout<<"4.Display:"<<endl;
		cout<<"5.Updating:"<<endl;
		cout<<"enter which operation you want to perform:"<<endl;
		cin>>choice;
		switch(choice){
			case 1:
	   cout<<"enter ID :";
	   cin>>empID;
	   cout<<"enter name :";
	   cin>>name;
	   cout<<"enter designation :";
	   cin>>designation;
	   cout<<"enter salary :";
	   cin>>salary;
	   insert(empID,name,designation,salary);
	   display();
				break;
			case 2:
				cout<<"enter employee ID you want to delete:";
				cin>>empID;
				deletenode(empID);
				 display();
					break;
			case 3:
				maxMin();
					break;
				
			case 4:
					display();
					break;
				case 5:
					
		      update(salary);
					break;				
			default	:
			cout<<"invalid choice"<<endl;							
		}	
	}
	while(choice!=6);
	return 0;

	
}

