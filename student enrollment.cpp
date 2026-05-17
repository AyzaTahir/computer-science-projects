#include<iostream>
using namespace std;
class student{
	string name;
	int rollno;
	static int count;
	public:
	string course[10];
	student(string n,int r)
	{
		name=n;
		rollno=r;
		count++;
		 
		}
	string getname(){
		return name;
	}
	int getrollno(){
		return rollno;
	}
	void courses(){
		int n;
		cout<< "How many courses you want to add? ";
		cin>>n;
		if(n<10){
		
		for(int i=0;i<n;i++)
		{
			cout<<"enter courses:";
			cin>>course[i];
		}}
		else
		cout << " MAXIMUM COURSES ARE 10." <<endl;
	}
	
	static int getnumemp() {
        cout << "Count of the students is: " << count << endl;
    }	
	void display()const
	{
		cout<<"name: "<<name<<endl;
    	cout<<"roll no: "<<rollno<<endl;
		cout<<"the courses enrolled is: "<<endl;
		
		for(int i=0;i<10;i++)
		{
			cout<<course[i]<<"  ";
		}
		cout<<endl;
		cout<<"..........."<<endl;
	}
	
    
};
int student::count = 0;
int main(){
	student s1("Ali",1),s2("Ayza",2);
	s1.courses();
	
	s1.display();
	s2.courses();
	s2.display();
	s2.getnumemp();

	return 0;
}
