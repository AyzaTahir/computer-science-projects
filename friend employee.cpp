#include<iostream>
using namespace std;
class Person
{ 
string name; 
int age; 
public:
	void setter(string n,int a){
		name=n;
		age=a;
	}
	void display(){
		cout<<"Name of the person is:"<<name<<endl;
		cout<<"Age of the person is:"<<age<<endl;
	}
	
};
class Employee:public Person { 
int empID; 
float basicSalary; 
float bonus;
public:
	void setter(int e,float bs,float b ){
	Person::setter("ayza",19);
	empID=e;
	basicSalary=bs;
	bonus=b;
	}
	void display(){
		Person::display();
		cout<<"ID of the employee is:"<<empID<<endl;
		cout<<"Basic salary of the employee is:"<<basicSalary<<endl;
		cout<<"Bonus of the employee is:"<<bonus<<endl;
	}
	friend void generatePayRoll(Employee &c2);
};
void generatePayRoll(Employee &c2){
	Employee::setter;
	Employee::display;
	float totalSalary=c2.basicSalary+c2.bonus;
	cout<<"total salary is:"<<totalSalary;
}
int main(){
	//Person c1;
	//c1.setter("ayza",19);
	Employee c2;
	c2.setter(1,20000.0,4);
	c2.display();
	generatePayRoll(c2);
	return 0;
}

