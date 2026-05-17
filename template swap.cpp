#include<iostream>
using namespace std;
template<class S1,class S2>
class Swap{
	S1 first;
	S2 second;
	public:
		void getvalue(){
			cout<<"enter 1st value:";
			cin>>first;
			cout<<"enter 2nd value:";
			cin>>second;
		}
		
//		Swap(S1 f,S2 s){
//			first=f;
//			second=s;
//		}
		S2 swapValue(){
			S1 temp;
			temp=first;
			first=second;
			second=temp;
			cout<<"value of first number after swapping is: "<<first<<endl;
				cout<<"value of second number after swapping is: "<<second<<endl;

		}
};
int main(){
	Swap <double,double> obj;
	obj.getvalue();
	obj.swapValue();
	return 0;
}
