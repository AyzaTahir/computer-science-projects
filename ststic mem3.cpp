#include<iostream>
using namespace std;
class student{
	private:
	string name;
	int age;
	public:
	static int numstudents;
	student(string n,int a){
		name=n;
		age=a;
		cout<<"name of the student is :"<<name<<endl<<"age:"<<age<<endl;
		numstudents++;
	}
	static int getnumstudent(){
		cout<<"count of the students is:"<<numstudents<<endl;
		
	}

	
};
int student ::numstudents=0;
int main(){
	student s1("ayza",18),s2("momina",19),s3("nosheen",20);
	
	student::getnumstudent();
	return 0;
	
}
