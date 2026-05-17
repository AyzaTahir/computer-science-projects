#include<iostream>
using namespace std;
void insertion(int arr[]){
	
	cout<<"enter array elements:"<<endl;
	for(int i=0;i<5;i++)
	{
		cin>>arr[i];
	}
}
void display(int arr[]){
	
	cout<<"array elements are:"<<endl;
	for(int i=0;i<5;i++)
	{
		cout<<arr[i]<<"   ";
	}
}
void searching(int arr[]){
	
	int a;
	bool found=false;
	cout<<"enter array element you want to search:"<<endl;
	cin>>a;
	for(int i=0;i<5;i++)
	{
	if(arr[i]==0)
	{
		cout<<"value found"<<endl;
		found=true;
		break;
		}	
	}
	if(!found){
		cout<<"not found"<<endl;
	}
}
void deleteion(int arr[]){
	int size=5;
	int a;
	cout<<"enter array element you want to delete:"<<endl;
	cin>>a;
	for(int i=a;i<size-1;i++)
	{
		arr[i]=arr[i+1];
	}
	size--;
}
void menu(){
	
	cout<<"Array Operations:"<<endl;
	cout<<"1. Insert Operation:"<<endl;
	cout<<"2. Display Operation:"<<endl;
	cout<<"3. Delete Operation:"<<endl;
	cout<<"4. Search Operation:"<<endl;
	cout<<"Exit"<<endl;
}
int main(){
	int arr[5];
	int choice;
	do
	{
		menu();
	cout<<"enter option you want to perform:";
	cin>>choice;
	switch(choice)
	{
		case 1:
		insertion(arr);
		break;
		case 2:
		display(arr);
		break;
		case 3:
		deleteion(arr);
		break;
		case 4:
		searching(arr);
		break;
		default:
		cout<<"invalid choice"<<endl;
		
	}}
	while(choice!=6);
return 0;
}
		

