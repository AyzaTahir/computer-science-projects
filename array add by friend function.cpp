#include<iostream>
using namespace std;

class A{
	int arr[5];
	public:
		void setarr(){
			cout<<"enter array 1"<<endl;
			for (int i=0;i<5;i++){
				cin>>arr[i];
			}
		}
		friend class sumarr;
};
class B {
	int arr2[5];
	public:
		void setarr(){
			cout<<"enter array 2"<<endl;
			for (int i=0;i<5;i++){
				cin>>arr2[i];
			}
		}
		
		friend  class sumarr;
};

//class A;
//class B;
class sumarr{
	public:
		int	 sum1[5];
		void addarrays(A &a, B & b){	
			for (int i=0;i<5;i++)
			{
				sum1[i]=a.arr[i]+b.arr2[i];
			}}
		void show(){
			cout<< "sum of array:[";
			for (int i=0;i<5;i++){
				cout<<sum1[i]<<",";
			}
			cout <<"]"<< endl;
		}
	
};

		
		int main(){
			A c1;
			c1.setarr();
			B c2;
			c2.setarr();
			sumarr s;
			s.addarrays(c1,c2);
			s.show();
			return 0;
		}
	/*	#include<iostream>
using namespace std;
class A{
    public:
    int arr[3];
    A()
    {   cout<<"ARRAY 1"<<endl;
        for (int i = 0; i < 3; i++)
        {
            cout<<"Enter value for element "<<i+1<<" : ";
            cin>>arr[i];
        }
        
    }
    friend class C;
};

class B{
    public:
    int arra[30];
    B()
    {   cout<<"ARRAY 2"<<endl;
        for (int i = 0; i < 3; i++)
        {
            cout<<"Enter value for element "<<i+1<<" : ";
            cin>>arra[i];
        }}
    friend class C;
};

class C {
    public:
    void addarrays(A &a, B & b) {
        int result[3];
        for (int i = 0; i < 3; i++) {
            result[i] = a.arr[i] + b.arra[i];
        }
        cout << "Sum of arrays: [";
        for (int i = 0; i < 3; i++) {
            cout << result[i] << " ,";
        }
        cout <<"]"<< endl;
    }
};
int main()
{
    A a;B b;
    C c;
    c.addarrays(a,b);
}*/

