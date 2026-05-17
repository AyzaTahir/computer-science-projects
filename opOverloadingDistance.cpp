#include<iostream>
using namespace std;
class Distance
	{
		private:
	int feet;
	int inches;
	public:
		Distance(int f,int i)
		{
			feet = f;
			inches = i;
		}
		Distance()
		{
			inches=0;
			feet=0;
		}
		void display(){
			
			cout<<feet<<" feet  ";
			cout<<inches<<" inches   "<<endl;
		}
		
		Distance operator+(Distance &obj)
		{
			Distance d3;
			
			if(d3.inches>=12)
			{
				d3.feet=d3.inches/12;
				d3.inches=d3.inches % 12;
			}
			d3.inches=inches+obj.inches;
			d3.feet=feet+obj.feet;
			return d3;
		}
};
int main()
{
	
	Distance d1(13,13);
	Distance d2(2,4); 
	Distance d3;
	d1.display();
	d2.display();
	d3=d1+d2;
	d3.display();
	return 0;
}
