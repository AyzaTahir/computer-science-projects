#include<iostream>
using namespace std;
class count{
	public:
		int a;
	count(int c){
		a=c;
	}
	count(){}
	
	count operator+(count &obj2){
		count obj3;
	obj3.a=a+obj2.a;
		cout<<"sum of object is:"<<obj3.a;
		return obj3;
	}
};
int main(){
	count obj1(2),obj2(4),obj3;
	obj3=obj1+obj2;


	return 0;
}
