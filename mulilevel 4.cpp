#include<iostream>
using namespace std;
class A{
	protected:
	int i;
	int j;
/*	public:
		A(int a, int b){
			i=a;
			j=b;
		}*/
};
class B:public A{
	public:
		int n;
		//B(int a,int b): A(a,b){
	//	cin>>n;
	//	}
}; 
class C:public B{
	public:
		void out(){
			cout<<"n: ";
			cin>>n;
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				if (i == 0 || i == n-1 || j == 0 || j == n-1)
				{
				cout<<"*";
		       	}
		    	else
				{
		    		cout<<" ";
				}
			}
			cout<<endl;
		}
		}
};
int main(){
	C c1;
//	c1.B(0,0);
	//c1.setter();
	c1.out();
	return 0;
}
