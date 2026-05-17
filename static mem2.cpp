/*#include <iostream>
using namespace std;
class student{
	public:
		int rollno,age;
		static int m;
		void print(){
			cout<<"hello"<<endl;
		}
		static modifyage(){
			m=10;
			print();
		}
};
int main(){
	student s1;
	s1.print();
	return 0;
}*/

#include <iostream>
using namespace std;
class student{
	public:
		int rollno,age;
		static int m;
		static void print(){
			cout<<"hello"<<endl;
		}
		static void modifyage(){
			m=10;
			print();
		}
};
int student::m=0;
int main(){
	student s1;
	student::modifyage();
	cout<<s1.m;
	return 0;
}

/*#include <iostream>
using namespace std;
class student{
	int rollno,age;
	public:
		static int m;
		void setdata(int r,int a){
			rollno=r;
			age=a;
		}
		int getage(){
			return age;
		}
		int getrollno(){
			return rollno;
		}
		static void print(){
			cout<<"hello"<<endl;
		}
		static void modifyage(){
			m=10;
			print();
		}
};
int student::m=0;
int main(){
	student s1;
	s1.setdata(1,16);
	cout<<"age of student is:"<<s1.getage()<<endl;
	cout<<"roll no of student is:"<<s1.getrollno()<<endl;
	student::modifyage();
	cout<<s1.m;
	return 0;
}*/

