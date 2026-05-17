#include<iostream>
using namespace std;
class A {
	public:
		int a;
		void setter( int n1){
			a=n1;
		}
		void display(){
			cout<<"number 1 is: "<<a<<endl;
		}
		//friend void add(A &c1,B &c2);

};
class B{
	public:
		int b;
			void setter( int n2){
			b=n2;
		}
		void display(){
			cout<<"number 2 is: "<<b<<endl;
		}
		friend void add(A &c1,B &c2);
};
void add(A &c1,B &c2){
	int result;
	result=c1.a+c2.b;
	cout<<"sum of two number is:"<<result<<endl;

}

int main(){
	A c1;
	c1.setter(5);
	c1.display();
	B c2;
	c2.setter(5);
	c2.display();
	add(c1,c2);
	
	return 0;
}
