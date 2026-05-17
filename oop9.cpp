#include<iostream>
using namespace std;
class Student
{
	public:
		string name;
		int roll_no;

		void display()
		{
		cout<<"student name:"<<name<<endl;
		cout<<"student roll number:"<<roll_no<<endl;	
		}
};
int main()
{
	Student students;
	students.name="ali";
	students.roll_no=101;
	students.display();
	return 0;
	}
