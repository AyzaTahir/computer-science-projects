#include<iostream>
#include<stdexcept>
using namespace std;
int main(){
	try{
		int *ptr=new int[1000000000000000];
		cout<<"memory is allocated";
		delete[]ptr;
			}
			catch(const exception&e){
				cout<<"exception occured"<<e.what();
			}
			return 0;
}
