#include<iostream>
#include<string>
using namespace std;

class dayType
{
private:
string day[7]={"mon","tue","wed","thur","fri","sat","sun"};
public:
int index;

void setday(string d )
{
	for(int i=0;i < 7;i++)
	{
		if(day[i]== d )
			index=i;
		//	return;
		
	}
}

void getday()
{
cout<<"current day is "<<day[index]<<endl;
}

void nextday()
{
cout<<"next day is "<<day[((index+1)%7)]<<endl;
}

void previousday()
{
cout<<"prevoius day is "<<day[((index+6)%7)]<<endl;
}

void anyday(int n)
{
cout<<"any day is "<<day[((index+n)%7)];
}
};


int main(){
	dayType d1;
	d1.setday("mon");
	d1.getday();
	d1.nextday();
	d1.previousday();
	
	d1.anyday(4);
	return 0;
	
}


