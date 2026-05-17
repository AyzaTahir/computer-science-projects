#include<iostream>
using namespace std;
class arithmetic_operations
{
	public:
		int num1;
		int num2;
		 int addition()
		 {
		 	return num1+num2;
		 }
		 int subtraction()
		 {
		 	return num1-num2;
		 }
		 int multiplication()
		 {
		 	return num1*num2;
		 }
		 int division()
		 {
		 	return num1/num2;
		 }
};
int main()
{
	arithmetic_operations op;
	cout<<"enter number 1:"<<endl;
	cin>>op.num1;
	cout<<"enter number 2:"<<endl;
	cin>>op.num2;
	cout<<"sum:"<<op.addition()<<endl;
cout<< "subtract:"<<op.subtraction()<<endl;
cout<<"mulipication:"<<op.multiplication()<<endl;
cout<<"division:"<<op.division()<<endl;
			return 0;
}
