#include<iostream>
using namespace std;
class base{
	public:
	int a;
	
		void inputa(){
			cout<<"enter first number:";
			cin>>a;
		}
	};
	class derived:public base
	{
		int b;
		public:
			void inputb(){
				cout<<"enter second number:";
				cin>>b;
			}
			void add(){
				cout<<"addition:"<<a+b;
			}
	};
	int main(){
		derived obj;
		obj.inputa();
		obj.inputb();
		obj.add();
		return 0;
		
	}
	   
	   
		   
