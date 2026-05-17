#include<iostream>
#include<cmath>
using namespace std;
class account{
    public:
    double amount;
    void deposit(double a){
        amount=a;
        cout<<"Amount is:"<<amount<<endl;
    };

};
class savingAccount: public account
{
    public:
    double savings;
    void deposit(double a,double s){
    savings=s;
    account::deposit(a);
    cout<<"Saving amount is:"<<savings<<endl;
    cout<<"Total amount is:"<<amount-savings<<endl;
    }
};
class checkingAccount:public account{
    public:
    double interestRate;
    int years;
    void deposit(double a,double iR,int y){
        interestRate=iR;
        years=y;
        account::deposit(a);
double totalBalance=amount*pow(1+interestRate/100,years);
cout<<"interest rate is:"<<totalBalance;
    }
};
int main(){
    //account a;
    //a.deposit(50000);

    savingAccount s;
    s.deposit(50000,0.15);
    checkingAccount c;
    c.deposit(50000,0.15,3);
    return 0;
}
