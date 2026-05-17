#include<iostream>
using namespace std;
void insertion(int arr[],int size)
{
	cout<<"enter array elements:";
	for(int i=0;i<size;i++)
	{
	
		cin>>arr[i];
	}
}
void traversal(int arr[],int size)
{
	cout<<"Array elements are:";
	for(int i=0;i<size;i++)
	{
		
		cout<<arr[i];
	}
}
void updating(int arr[],int size)
{
	int a;
	cout<<"enter the number by which you want to update array";
	cin>>a;
	for(int i=0;i<size;i++)
	{
	arr[i]+=a;
    }
    cout<<"updated array"<<endl;
    for(int i=0;i<size;i++)
	{
		
		cout<<arr[i]<<"  ";
	}
    
}
void searching(int arr[], int size)
{
	int a;
	bool found=false;
	cout<<"enter the number you want to search";
	cin>>a;
	for(int i=0;i<size;i++)
	{
	if(arr[i]==a){
		cout<<"Number found"<<endl;
		found=true;
		break;
	}
	}
	if(!found){
		cout<<"not found"<<endl;
	}
	
}
void deleting(int arr[],int size)
{
	int a;
	cout<<"enter the numberS you want to delete";
	cin>>a;
	for(int i=a;i<size-1;i++)
	{
	arr[i]=arr[i+1];
	}
	size--;
	cout<<"deleted array is:"<<endl;
	for(int i=0;i<size;i++)
	{
	
		cout<<arr[i];
	}
	
}

int main(){
	int size;
	int arr[size];
	int choice;
	do{
		cout<<"---ARRAY OPERATIONS---"<<endl;
		cout<<"1.Insertion:"<<endl;
		cout<<"2.Deletion:"<<endl;
		cout<<"3.Updating:"<<endl;
		cout<<"4.Traversal:"<<endl;
		cout<<"5.Searching:"<<endl;
		cout<<"6.Sorting:"<<endl;
		cout<<"enter which operation you want to perform:"<<endl;
		cin>>choice;
		switch(choice){
			case 1:
				insertion(arr,10);
				break;
			case 2:
				deleting(arr,10);
					break;
			case 3:
				updating(arr,10);
					break;
			case 4:
				traversal(arr,10);
					break;
			case 5:
				searching(arr,10);
					break;		
			default	:
			cout<<"invalid choice"<<endl;							
		}	
	}
	while(choice!=7);
	return 0;
}
