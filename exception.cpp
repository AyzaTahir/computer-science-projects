#include <iostream>
#include <stdexcept>

using namespace std;

class student {
protected:
    string name;
    int age;
    int roll_no;

public:
    student(string n, int a, int r) {
        name = n;
         age = a;
        roll_no = r;
        if (age< 0) 
            throw invalid_argument("Invalid age");
       
    }
};

class marks : public student {
    int math;
    int oop;

public:
    marks(string n, int a, int r, int m, int o) : student(n, a, r) {
    	math = m;
        oop = o;
        if (math < 0 || oop< 0)  
            throw invalid_argument("Invalid marks");
        
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Math Marks: " << math << endl;
        cout << "OOP Marks: " << oop << endl;
    }
};

int main() {
    try {
        marks m1("Ayza", 18, 6, 40, 37); 
        m1.display();
    } catch (const invalid_argument &e) {
        cout << "Exception occurred: " << e.what() << endl;
    }

    return 0;
}

