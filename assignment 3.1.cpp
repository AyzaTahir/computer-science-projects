#include<iostream>
#include<string>
using namespace std;
class professor{
	public:
	string name;
	string subject;
		professor(string n,string s){
			name=n;
			subject=s;
		}
};
class department{
	string dept;
	professor* prof[5];
	int count;
	public:
		department(string d)
		{
			dept=d;
			count=0;
		}
		void assignProfessor( professor &p){
			 if(count<5)
			 {
			 prof[count]=&p;
			 count++;
	    	}
			 //else
			 //cout<<"Cannot assign more professors"<<endl;
		}
		void displayDepartment(){
		cout<<"department is:"<<dept<<endl;
		for (int i = 0; i < count; i++)
	    {
		cout<<"professor is: "<<prof[i]->name<<endl;
		cout<<"Subject name is: "<<prof[i]->subject<<endl;;
		}
		}
};
int main(){
	professor p1("Dr Alice","Mathematics");
	professor p2("Dr. Bob","Physics");
	department d("Science Department");
	d.assignProfessor(p1);
	d.assignProfessor(p2);
	d.displayDepartment();
	return 0;
}
