#include<iostream>
using namespace std;
void sum(int num1,int num2)
{
	cout<<"sum is:"<<num1+num2;
	
}
int main()
{
	int num1,num2;
	cout<<"enter number 1:"<<endl;
	cin>>num1;
	cout<<"enter number 2:"<<endl;
	cin>>num2;
	sum(num1,num2);
	return 0;
	
}
