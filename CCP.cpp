#include<iostream>
using namespace std;

class employee {
private:
    int empID;
    int salary;
    float bonus;

public:
    string name;
    string dept;
    static int numemp;

    employee(string n, int ID, int s, string d, float b) {
        name = n;
        empID = ID;
        salary = s;
        dept = d;
        bonus = b;
        numemp++;
    }

    employee() {
        name = "";
        empID = 0;
        salary = 0;
        dept = "";
        bonus = 0.0;
    }

    int getID() {
        return empID;
    }

    int getsalary() {
        return salary;
    }

    void addemp() {
        cout << "New employee" << endl;
        cout << "Name of the employee: ";
        cin >> name;
        cout << "Employee ID of the employee: ";
        cin >> empID;
        cout << "Salary of the employee: ";
        cin >> salary;
        cout << "Department of the employee: ";
        cin >> dept;
        cout << "Bonus (Fixed or Percentage) of the employee: ";
        cin >> bonus;
        numemp++;
        cout << "Employee added successfully!" << endl;
    }

    static int getnumemp() {
        cout << "Count of the employees is: " << numemp << endl;
    }

    float calculatesalary() {
        if (bonus < 1) {
            return salary + (salary * bonus);
        } else {
            return salary + bonus;
        }
    }

    void display() {
        cout << "Employee Details:" << endl;
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << empID << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << dept << endl;
        cout << "Calculated Salary (with Bonus): " << calculatesalary() << endl;
    }
};

int employee::numemp = 0;

int main() {
    employee e1("Ali", 1, 10000, "Data Analyst", 0.1), e2("Ayza", 2, 50000, "Programming", 2000);
    employee e3;

    int choice;
    do {
        cout << "Menu:" << endl;
        cout << "1. Display Employee 1" << endl;
        cout << "2. Display Employee 2" << endl;
        cout << "3. Add a New Employee" << endl;
        cout << "4. Display New Employee" << endl;
        cout << "5. Get Total Employees" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            e1.display();
            break;
        case 2:
            e2.display();
            break;
        case 3:
            e3.addemp();
            break;
        case 4:
            e3.display();
            break;
        case 5:
            employee::getnumemp();
            break;
        case 0:
            cout << "Exiting the program." << endl;
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}

