#include<iostream>
using namespace std;
class A{
	protected:
	int num1;
	public:
	void setnum(int a)	{
		num1=a;
	}
	void display(){
			cout<<"Number 1 is: "<<num1<<endl;
		}
	//	friend void swap(A&c1,B&c2);
};
class B:public A{
	int num2;
	public:
	void setnum()	{
		A::setnum(2);
		num2=4;
	}
	void display(){
		A::display();
			cout<<"Number 2 is: "<<num2<<endl;
		}
		friend void swap(B &c2);
};
void swap(B &c2){
	int temp=c2.num1;
	c2.num1=c2.num2;
	c2.num2=temp;
	cout<<"value of 1st number after swaping is:"<<c2.num1<<endl;
	cout<<"value of 2nd number after swaping is:"<<c2.num2;
}
int main(){
//	A c1;
//	c1.setnum(2);
//	c1.display1();

	B c2;
	c2.setnum();
	c2.display();
	swap(c2);
	return 0;
}

