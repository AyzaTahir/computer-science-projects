#include<iostream>
using namespace std;
class Complex{

		public:
		int real,img;
		 Complex(int r,int i){
			real=r;
			img=i;
		}
		Complex(){}
		void display(){
		cout<<real<<"+"<<img<<"i"<<endl;	
		}
		Complex operator + (Complex &op){
	Complex c3;
	c3.real=real+op.real;
	c3.img=img+op.img;
	return c3;
}
Complex operator - (Complex &op){
	Complex c4;
	c4.real=real-op.real;
	c4.img=img-op.img;
	return c4;
}
Complex operator * (Complex &op){
	Complex c5;
	c5.real=real*op.real;
	c5.img=img*op.img;
	return c5;
}
Complex operator / (Complex &op){
	Complex c6;
	c6.real=real/op.real;
	c6.img=img/op.img;
	return c6;}
};

int main(){
	Complex c1(2,3);
	Complex c2(3,4);
	Complex c3;
	Complex c4;
	Complex c5;
		Complex c6;
	c1.display();
	c2.display();
	c3=c1+c2;
	c4=c1-c2;
	c5=c1*c2;
	c6=c1/c2;
	c3.display();
	c4.display();
	c5.display();
	c6.display();
	return 0;
}
