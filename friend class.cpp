#include<iostream>
using namespace std;
class complex;
class calculateNumber{
	public:
		
	complex	addreal(complex &c1,complex &c2);
	complex addimg(complex &c1,complex &c2);
};
class complex{
	int a,b;
	public:
		void setValue(int real,int img){
			a=real;
			b=img;
		}
		void show(){
			
			cout<<"complex number: "<<a<<"+"<<b<<"i"<<endl;
		}
		friend class calculateNumber;
};
complex calculateNumber::addreal(complex &c1,complex &c2){
complex c3;
c3.a=c1.a+c2.a;
//cout<<c3.a<<"+";
return c3;
}
complex calculateNumber::addimg(complex &c1,complex &c2){
complex c4;
c4.b=c1.b+c2.b;
//cout<<c4.b<<"i"<<endl;
return c4;	
}
int main(){
	complex a1,a2,a3;
	a1.setValue(2,3);
	a2.setValue(4,5);
	a1.show();
	a2.show();
	calculateNumber b1;
	a3=b1.addreal(a1,a2);
    a3=b1.addimg(a1,a2);
    a3.show();
	return 0;
}

