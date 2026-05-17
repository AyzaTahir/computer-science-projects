#include<iostream>
using namespace std;
int binarySearch(int arr[],int size,int val){
	int s,e,mid;
	s=0;
	e=size-1;
	while(s<=e){
		mid=(s+e)/2;
		if(val==arr[mid]){
			return mid;
		}
		else if(val<arr[mid]){
			e=mid-1;
		}
else 
{
	s=mid+1;
}
	}
	return -1;
}
int main(){
	int arr[]={4,6,8,10,15,28,30,31,40};
	int size=sizeof(arr)/sizeof(arr[2]);
	int value;
	cout<<"enter value to find";
	cin>>value;
	int result=binarySearch(arr,size,value);
	if(result==1){
		cout<<"value not found\n";
	}
	else
	{
		cout<<"value found at position "<<result;
	}
	return 0;
}

