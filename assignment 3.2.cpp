#include<iostream>
#include<string>
using namespace std;
class course{
	public:
	string subject;
		course(string s)
		{
			subject=s;
		}
};
class teacher{
	public:
	string name;
		teacher(string n){
			name=n;
		}
		void assigncourse( const course &c){
		cout<<"Teacher name:"<<name<<endl;
		cout<<"course name is: "<<c.subject;
		}

};
int main(){
	teacher t1("Dr Smith");
	course c1("Physics");
	t1.assigncourse(c1);
	return 0;
}
