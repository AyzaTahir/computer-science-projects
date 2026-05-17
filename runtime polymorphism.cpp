#include<iostream>
using namespace std;
class employee{
	public:
		double salary;
	employee(double s){
		salary=s;
	}
	virtual void totalsalary(){
		cout<<"Base salary is:"<<salary<<endl;
	}
};
class manager:public employee{
	public:
		float bonus;
		manager(double s,float b):employee(s){
			bonus=b;
		}
		void totalsalary()override{
		cout<<"Salary of the Manager is :"<<salary+bonus<<endl;
		}
};
class developer:public employee{
	public:
		int overtime;
		developer(double s, int ov):employee(s){
			overtime=ov;
		}
		void totalsalary()override{
			if(overtime >= 60){
              salary += 2000;
            }
            else if(overtime > 30){
            salary += 1000;
            }

			else
			{
				cout<<"No INCREASE in Salary" <<endl;
			}
			cout<<"Salary of the developers is"<<salary<<endl;
		}
		
};
class runners: public employee{
	public:
		int leaves;
		runners(double s,int l):employee(s){
			leaves=l;
		}
		void totalsalary()override{
			/*if(leaves > 5){
             salary -= 2000;
            }
            else if(leaves > 3){
            salary -= 1000;
            }*/

		if(leaves>3&&leaves<5){
			salary=salary-1000;
		}
		else if(leaves>5){
			salary=salary-2000;
		}
			else
			{
				cout<<"No DECREASE in Salary" <<endl;
			}
		cout<<"Salary of the Runner is"<<salary<<endl;
		}
};
int main(){
employee * employees[3];
employees[0]=new manager(1000,3);
	employees[1]=new developer(9000,70);
	employees[2]=new runners(3000,6);
	for(int i=0;i<3;i++)
	{
		employees[i]->totalsalary();
	}
	for(int i=0;i<3;i++)
	{
	delete	employees[i];
	}
	return 0;
}
