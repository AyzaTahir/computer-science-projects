#include<iostream>
using namespace std;
class Factorial
{
public:
int num;
long factorial=1;
int  calculate()
{
	for(int i=1;i<=num;i++){
	 factorial=factorial*i;}
return factorial;
	}	
};
int main()
{
	Factorial fac;
	
	cout<<"enter number:"<<endl;
	cin>>fac.num;
	cout<<"factorial is :"<<fac.calculate();
	return 0;
}
