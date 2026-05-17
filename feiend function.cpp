#include<iostream>
using namespace std;
class complex{
		int a;
		int b;
		public:
		void setcomplex( int n1,int n2){
			a=n1;
			b=n2;
		}
		void display(){
			cout<<"complex number: "<<a<<"+"<<b<<"i"<<endl;
		}
		friend complex sumcomplex(complex c1,complex c2);
	//	friend void sumcopmlex(complex &c1,complex &c2);
};
complex sumcomplex(complex c1,complex c2){
	complex c3;
	c3.setcomplex((c1.a+c2.a),(c1.b+c2.b));
	cout<<c3.a<<"+"<<c3.b<<"i"<<endl;
	return c3;
}
/*void sumcomplex(complex &c1,complex &c2)
{
	c1.a=c1.a+c2.a;
	c2.b=c1.b+c2.b;
	
}*/
int main(){
	complex c1,c2;
	c1.setcomplex(2,3);
	c2.setcomplex(3,4);
	c1.display();
	c2.display();
	sumcomplex(c1,c2);
	return 0;
}
