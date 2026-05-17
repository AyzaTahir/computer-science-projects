#include<iostream>
using namespace std;

class department {
    string deptname;
    double fees;

public:
    department(string d, double f) {
        deptname = d;
        fees = f;
    }

    double getfees() { 
        return fees;
    }
};

class student {
    string name;
    int rollno;
    double feepaid;
    double totalmarks; 
    double grade;

public:
    student(string n, int r) {
        name = n;
        rollno = r;
        feepaid = 0.0;
        totalmarks = 0.0; 
        grade = 0.0;
    }

    void payfee(department d) {
        feepaid = feepaid + d.getfees(); 
        
    }

    void updatetotalmarks(double marks) {
        totalmarks = totalmarks + marks; 

    }

    void calculategrade() {
        if (totalmarks >= 90)
		 {
            grade = 4.0;
        } 
		else if (totalmarks >= 80 && totalmarks < 90) 
		{ 
            grade = 3.5;
        }
		 else if (totalmarks >= 70 && totalmarks < 80) 
		 { 
            grade = 3.0;
        } 
		else if (totalmarks >= 60 && totalmarks < 70)
		 { 
            grade = 2.5;
        } 
		else 
		{
            cout << "Fail" << endl;
        }
        
    }
    void display(){
    	cout<<"name:"<<name<<endl;
    	cout<<"roll no:"<<rollno<<endl;
    	cout<<"fee paid:"<<feepaid<<endl;
    	cout<<"total marks:"<<totalmarks<<endl;
    cout<<"grade:"<<grade<<endl;
    cout<<".................."<<endl;
	}
};

int main() {
    department e1("CS", 5000), e2("IT", 10000); 
    student s1("Ali", 1),s2("Ayza",2);
    s1.payfee(e1); 
    s1.updatetotalmarks(90); 
    s1.calculategrade(); 
    s1.display();
    s2.payfee(e2); 
    s2.updatetotalmarks(70); 
    s2.calculategrade(); 
    s2.display();
    return 0;
}

