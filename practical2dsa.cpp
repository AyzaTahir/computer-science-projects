#include<iostream>
using namespace std;
int linear(int arr[],int a)
 {
 	for(int i=0;i<10;i++){
 		if(arr[i]==a){
 			cout<<"value found at position "<<i+1<<endl;
 			return i;
		 }
	 }
	 	cout<<"not found"<<endl;
	 	return -1;
	 }
 
 
 int bineary(int arr[],int a){
 	int s=0;
 	int e=9;
 	int mid;
 	while(s<=e){
 	mid = s + (e - s) / 2;
	//mid=s+e/2;
 		if(arr[mid]==a){
 			return mid;
		 }
		 else if(arr[mid]<a){
		 	s=mid+1;
		 }
		 else
		 {
		 e=mid-1;
       	}
       	return 1;
 }

 return -1;
 }

int main(){
	int arr[10]={101, 105, 110, 120, 125, 130, 140, 150, 160, 170};
	int choice;
	int a,result;
	do{
		cout<<"1. linear search"<<endl;
		cout<<"2. bineary search"<<endl;
		cout<<"enter your choice";
		cin>>choice;
		cout<<"enter the number you want to search"<<endl;
 	cin>>a;
		switch(choice){
			case 1:
			result=	linear(arr,a);
				break;
				case 2:
				result=	bineary(arr,a);
				if(result!= -1){
					cout<<"found at position "<<result<<endl;
				}
				else
				cout<<"not found"<<endl;
					break;
					default:
						cout<<"invalid choice"<<endl;
		}
	}
	while(choice!=3);
	return 0;
}
