#include<iostream>
using namespace std;

void rotate(int arr[],int size){
int last=arr[size-1];
for(int i=size-1;i>0;i--)
	{
	arr[i]=arr[i-1];
	}
	arr[0]=last;
}

void K_rotation(int arr[],int size,int k){
	if(k==0)
	return;
	rotate(arr,size);
	K_rotation(arr,size,k-1);
}
int main(){
	int size=365;
	int arr[size]={1,2,3,4,5,6,7};
	int k=5;
	cout<<"Array before rotation : "<<endl;
	for(int i=0;i<7;i++)
	{
		cout<<arr[i]<<" ";
	}
	cout<<endl;
	K_rotation(arr,7,k);
	cout<<"Array after rotation : "<<endl;
	for(int i=0;i<7;i++)
	{
		
		cout<<arr[i]<<" ";
	}
	return 0;
}
