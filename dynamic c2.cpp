#include<iostream>
using namespace std;
class charholder{
	public:
		char *ptr;
		charholder()
		{
		 char *ptr= new char('A');
		// ptr= new char;
	//	*ptr = ('A');
			cout<<"value A has been assigned to the char"<<endl;
		}
		~charholder(){
			cout<<"destructor destroyed the value"<<endl;
			delete ptr;
		}
};
int main(){
charholder ch;
return 0;
}
