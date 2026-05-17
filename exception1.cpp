#include<iostream>
using namespace std;
class customer{
	string name;
	float balance;
	int acc_no;
	public:
		customer(string n,float b,int acc){
			name=n;
			balance=b;
			acc_no=acc;
		}
		void deposit(int amount){
			if(amount>0)
		{
	    	balance+=amount;
			cout<<amount<<"is credited succesfully";}
			else
			throw "Amount should be greater than zero";
		}
		void withdraw(int amount){
			if(amount>0&&amount <=balance)
	    	{
			balance-=amount;
			cout<<amount<<"is debited succesfully";
			}
			else if(amount<0)
			throw "Amount should be greater than zero";
			else
			throw "Insufficient balance";
		}
};
int main(){
	customer c1("Ali",2000,123);
	try{
		c1.deposit(1000);
		c1.withdraw(4000);
	}
	catch(const char *e){
		cout<<"Exception occured\n"<<e;
	}
	return 0;
}
