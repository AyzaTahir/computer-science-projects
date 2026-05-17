#include<iostream>
using namespace std;
int doublevalue(float &a,float &b,float &c)
{
	float x=a*2;
	float y=b*2;
	float z=c*2;
	cout<<"The Double Value of number 1  :"<<x<<endl;
	cout<<"The Double Value of number 2  :"<<y<<endl;
	cout<<"The Double Value of number 3  :"<<z<<endl;
    return 0;
}
int main()
{
	float x,y,z;
	cout<<"enter number 1:"<<endl;
	cin>>x;
	cout<<"enter number 2:"<<endl;
	cin>>y;
	cout<<"enter number 3:"<<endl;
	cin>>z;
	doublevalue(x,y,z);
	return 0;
}
