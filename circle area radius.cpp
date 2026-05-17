#include<iostream>
using namespace std;
class circle{
	const float pi=3.14;
	const float radius;
	float area;
	static int count;
	public:
		circle(float r):radius(r){
		}
	float calculatearea(){
		area=pi*radius*radius;
		count++;
		return area;
		
	}
	float getradius() const{
		return radius;
	}
	static int displaycount()
	{
	cout<<"count:"<<count;
	}
	
};
int circle::count=0;
int main(){
	circle c1(5.6),c2(3.2);
cout<<"the radius of the first circle is :"<<c1.getradius()<<endl;
cout<<"the area of the first circle is :"<<c1.calculatearea()<<endl;
cout<<"the radius of the second circle is :"<<c2.getradius()<<endl;
cout<<"the area of the second circle is :"<<c2.calculatearea()<<endl;
c2.displaycount();
return 0;
}
