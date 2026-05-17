#include <iostream>
#include <string>
using namespace std;
class Category {
protected:
 string Categoryname;
public:
 Category(string name) {
 Categoryname = name;
 }
 void displayCategory() {
 cout << "Categoryname: "<< Categoryname<< endl;
 }
};
// Derived class 
class subCategory : public Category
{
protected:
  string subCategoryname;
public:
 subCategory(string name,string sname):Category(name) {
 subCategoryname = sname;
 }
 void subCategorydisplay() {
 	displayCategory();
 cout << "Sub Categoryname: "<< subCategoryname<< endl;
 }
};
// Further derived class 
class product:public subCategory {
 string productname;
 float price;
 public:
 product(string name,string sname,string Pname,float p):subCategory(name,sname){
 productname=Pname;
 price=p;
 }
 void displayproduct() {
 subCategorydisplay();
 cout << "Product name: " <<productname << endl;
 cout << "ProducT Price: $"<< price << endl;
 }
};
int main() {
 product p1("Electronics","moblile","samsung",1000);
 p1.displayproduct();
 return 0;
}
