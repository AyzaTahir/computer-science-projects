#include<iostream>
using namespace std;
class test{
	int num1,num2;
	public:
	//	test(int a,int b):num1(a),num2(b)
		
	//	test(int a,int b):num1(a),num2(a+b){
		
		test(int a,int b):num1(a),num2(2*b){
		
		//test(int a,int b):num2(b),num1(a+num2){
		cout<<"constructor executed"<<endl;
		cout<<"value of num1 :"<<num1<<endl;
		cout<<"value of num2 is:"<<num2<<endl;}
};
int main(){
	test t1(4,3);
	return 0;
}
