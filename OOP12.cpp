#include<iostream>
using namespace std;
class BankAccount
{
public:
string name;
double amount=10000;
BankAccount()
{
	cout<<"You already have amount 10k in your account"<<endl;
}
void amountadd(double addamount){
	double update=amount+addamount;
	cout<<"Updated amount is  "<<update;
}
};
int main()
{
	BankAccount p1;
	cout<<"Enter your name Name:"<<endl;
	cin>>p1.name;
	p1.amountadd(200);
	return 0;
}
