#include<iostream>
using namespace std;
class student{
	public:
	string *nameptr;
	
	student(string n)
	{
		nameptr = new string(n);
		//*nameptr=n;
		cout<<"name is :"<<n<<endl;
	}
	//deep copy
	student(student&obj)
	{
		nameptr=new string(*obj.nameptr);
	//	*nameptr=*obj.nameptr;
	}
	/*copy constructor
student(student &obj){
	nameptr=obj.nameptr;
}*/

};
int main(){
		student s1("Ayza");
		student s2(s1);
		cout<<"name is :"<<*s2.nameptr<<endl;
		*s2.nameptr="Ali";
		cout<<"changed name is :"<<*s2.nameptr<<endl;
		cout<<*s1.nameptr;
		return 0;
	}
