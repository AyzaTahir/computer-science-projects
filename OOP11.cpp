#include<iostream>
using namespace std;
class Employee
{
public:
string name;
Employee(string a)
{
	name=a;
}
Employee()
{
	name="unknown";
}
};
int main()
{
	Employee emp1("Ali"), emp2("Ahmad"),emp3;
	cout<<"employee1 name is "<<emp1.name<<endl;
	cout<<"employee2 name is "<<emp2.name<<endl;
	cout<<"employee3 name is "<<emp3.name<<endl;
	return 0;
	}
