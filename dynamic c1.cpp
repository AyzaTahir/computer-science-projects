#include<iostream>
using namespace std;
class number{
    int *ptr;
    public:
   void setvalue(int n){
    	//ptr=&n;
       ptr =new int(n);
      // *ptr=n;
      /* number(){
       	int *ptr=new int(10);
       	cout<<"valuse is"<<&ptr;
	   }*/
    }
    int getvalue()
    {
        return *ptr;
    }
	~number(){
		cout<<"destructor is used ";
		delete ptr;
	}
};
int main(){
    number n1;
    n1.setvalue(10);
    cout<<"value is " <<n1.getvalue()<<endl;
    return 0;
}
