#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
 string name;
 int age;
public:
 void setPerson(string n, int a) {
 name = n;
 age = a;
 }
 void displayPerson() {
 cout << "Name: " <<name << endl;
 cout << "Age: " << age<< endl;
 }
};
// Derived class
class Employee : public Person {
protected:
 int employeeID;
public:
	void setEmployee(int id) {
employeeID = id;
 }
 void displayEmployee() {
 displayPerson();
 cout << "Employee ID:" << employeeID << endl;
 }
};
// Further Derived class
class Manager : public
Employee {;
	protected:
string title;
 float bonus;
public:
 void setmanager(string t, float b) {
 title=t;
 bonus=b;
 }
 void displaymanager() {
 	displayEmployee();
 cout << "Title: " <<
title << endl;
 cout << "bonus: " << bonus
<< endl;
 }
};
int main() {
	Manager m1;
	m1.setPerson("ayza",18);
	m1.setEmployee(2);
	m1.setmanager("Managaer",3);
	m1.displaymanager();
 return 0;
}
