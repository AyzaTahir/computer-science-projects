#include <iostream>
using namespace std;
// Base class 1
class student_detail
{
protected:
 int rno, sum = 0, i, marks[5];
public:
 void detail()
 {
 cout << "Enter the Roll No: " << endl;
 cin >> rno;
 cout << "Enter the marks of five subjects: " << endl;
 for (i = 0; i < 5; i++)
 {
 cin >> marks[i];
 }
 for (i = 0; i < 5; i++)
 {
 sum = sum + marks[i];
 }
 }
};
// Base class 2
class sports_mark
{
protected:
 int s_mark; 
public:
void get_mark()
 {
 cout << "\nEnter the sports mark: ";
 cin >> s_mark;
 }
};
// Derived class
class result : public student_detail, public sports_mark
{
 int tot,avg;
 public:
 	void disp(){
 	tot = sum + s_mark;
     avg = tot / 6;
     detail();
     get_mark();
cout<<"total marks are: "<<tot<<endl;
cout<<"average marks are:"<<avg<<endl;
	 }
};
int main ()
{
 result c1;
 c1.detail();
 c1.disp();
 return 0;
} 
