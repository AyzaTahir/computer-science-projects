#include<iostream>
using namespace std;
class customer{
	string name;
	 int id;
	public:
		customer(string n,int i):name(n),id(i){
		}
		string getname(){
			return name;
		}
		int getid(){
			return id;
		}
};
class account{
	int accnum;
	double balance;
	string owner;
	public:
		account(string o,int n,double b):owner(o),accnum(n),balance(b){
		}
	/*	string getowner(){
			return owner;
		}
		int getaccnum(){
			return accnum;
		}
		double getbalance(){
			return balance;
		}*/
		void deposit(double depositamount){
			balance=balance+depositamount;
			
		}
		void withdraw( double withdrawamount){
			balance=balance-withdrawamount;
			
		}
		void checkbalance(){
			cout<<" your total balance is balance:"<<balance<<endl;
		}
		void setowner(customer c){
			owner=c.getname();
		}
		void display(){
    	cout<<"name:"<<owner<<endl;
    	cout<<"account number:"<<accnum<<endl;
    
    	cout<<"balance:"<<balance<<endl;
    cout<<".................."<<endl;
	}
		
};
int main(){
	customer c1("Ali",1),c2("Ahmed",2);
	account a1("Ayza",343,1000),a2("Alishba",122,500);
	a1.setowner(c1);
	a2.setowner(c2);
	a1.deposit(500);
	a2.deposit(500);
	a1.withdraw(100);
	a2.withdraw(500);
	a1.checkbalance();
	a2.checkbalance();
	a1.display();
	a2.display();
	return 0;
}
