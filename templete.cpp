#include<iostream>
using namespace std;
template<class T>
class test{
	T a;
	T b;
	public:
		test(T x,T y){
			a=x;
			b=y;
		}
		T maxV(){
			if(a>b)
			{
			cout<<"A is greater"<<endl;
		//	return a;
		}
			else 
			cout<<"B is greater"<<endl;
		//	return b;
		}
};
int main(){
	test <int> t1(10,5);
	t1.maxV();
	test <float> t2(2.5,3.1);
	t2.maxV();
	return 0;
}
