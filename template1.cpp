#include<iostream>
using namespace std;
template<typename T1,typename T2>
class Pair{
	T1 first;
	T2 second;
	public:
		Pair(T1 f,T2 s){
			first=f;
			second=s;
		}
		T1 getfirst()const{
		return first;
		}
		T2 getsecond()const{
		return second;
		}
};
int main(){
	Pair <int,double> myPair(10,3.14);
	cout<<"first value: "<<myPair.getfirst()<<endl;
	cout<<"second value: "<<myPair.getsecond();
//	test <float> t2(2.5,3.1);
//	t2.maxV();
	return 0;
}
