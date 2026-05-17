#include<iostream>
using namespace std;
class area
{
	private:
	int length;
	int breath;
	public:
		void setdim(int a,int b)
		{
			length=a;
			breath=b;
		}
		int getArea(){
			return length*breath;
		}
};
int main()
{
	area a1;
	int a,b;
	cout<<"enter length:"<<endl;
		cin>>a;
		cout<<"enter breath:"<<endl;
		cin>>b;
		a1.setdim(a,b);
		cout<<"area of rectangle is:"<<a1.getArea();
		return 0;
		}

