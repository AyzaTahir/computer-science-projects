#include<iostream>
using namespace std;
class Student
{
	public:
		string name;
		int roll_no;
		int marks;
		
		void input()
		{
			cout<<"enter student name:"<<endl;
			cin>>name;
			cout<<"enter student roll number:"<<endl;
			cin>>roll_no;
			cout<<"enter student marks:"<<endl;
			cin>>marks;
		}
		void display()
		{
		cout<<"student name:"<<name<<endl;
		cout<<"student roll number:"<<roll_no<<endl;
		cout<<"student marks:"<<marks<<endl;	
		}
};
int main()
{
	Student students;
	students.input();
	students.display();
	return 0;
	}
