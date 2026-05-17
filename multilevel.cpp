#include <iostream>
#include <string>
using namespace std;
// Base class
class User {
protected:
 string username;
 string email;
 string phone;
public:
 User(string uname, string mail, string ph) {
 username = uname;
 email = mail;
 phone = ph;
 }
 void displayUser() {
 cout << "Username: "<< username << endl;
 cout << "Email: " <<email << endl;
 cout << "Phone: " <<phone << endl;
 }
};
// Derived class from User
class Customer : public User
{
protected:
 string address;
 float walletBalance;
 public:
 Customer(string uname,string mail, string ph, string addr, float balance): User(uname, mail, ph) {
 address = addr;
 walletBalance = balance;
 }
 void displayCustomer() {
 displayUser();
 cout << "Address: " <<address << endl;
 cout << "Wallet Balance: $"<< walletBalance << endl;
 }
};
// Further derived class 
class foodOrder:public Customer {
string orderDetail;
 float orderAmount;
 public:
 foodOrder(string uname,string mail, string ph, string addr, float balance,string OD,float OA):Customer(uname, mail, ph,addr,balance) {
 orderDetail=OD;
orderAmount=OA;
 }
 void displayOrder() {
 displayCustomer();
 cout << "orderDetail: " <<orderDetail << endl;
 cout << "orderAmount: $"<< orderAmount << endl;
 }
};
int main() {
 foodOrder c1("Ayza","ayzatahir4@gamil.com","3-127831","street 1 lahore",200000.0,"chinese",50000);
 c1.displayOrder();
 return 0;
}
