#include<iostream>
using namespace std;
class distance
	{
	double feet;
	double inches;
	public:
		distance(double f,double i)
		{
			feet = f;
			inches = i;
		}
		distance()
		{
			inches=0;
			feet=0;
		}
		void display()
        {
			cout<<"inches are"<<inches<<endl;
			cout<<"feets are"<<feet<<endl;
		}
		
		distance operator +(distance &obj)
		{
			distance d3;
			if(inches>12)
			{
				feet=inches/12;
			}
			d3.inches=inches+ d2.inches;
			d3.feet=feet+ d2.feet;
			// cout<<"total distance is"<<d3.inches+d3.feet<<endl;
            return d3;
			
		}
};
int main()
{
	
	distance d1(2, 12);
	distance d2(3,14); 
	distance d3;
	d1.display();
	d2.display();
	d3= d1+ d2;
	d3.display();
	return 0;
}