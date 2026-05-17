#include<iostream>
using namespace std;
void swap(float a,float b)
{
	float temp;
	temp=a;
	a=b;
	b=temp;
	cout<<"value of first number after swap:"<<a<<endl;
	cout<<"value of second number after swap:"<<b<<endl;
}
void swapbyreference(float &a,float &b)
{
	float temp;
	temp=a;
	a=b;
	b=temp;
	cout<<"value of first number by reference after swaping:"<<&a<<endl;
	cout<<"value of second number by reference after swaping:"<<&b<<endl;
}
int main()
{
	float x,y;
	cout<<"value of first number before swaping:"<<endl;
	cin>>x;
	cout<<"value of second number before swaping:"<<endl;
	cin>>y;
	swap(x,y);
	swapbyreference(x,y);
	return 0;
}
