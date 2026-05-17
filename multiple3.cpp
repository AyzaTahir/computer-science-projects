#include <iostream>
#include <string>
using namespace std;
class User {
protected:
    string username;
    string email;
public:
    User(string uname, string mail) {
        username = uname;
        email = mail;
    }
    void displayInfo() {
        cout << "Username: " << username << endl;
        cout << "Email: " << email << endl;
    }
};
// Base class
class Subscription {
protected:
    string planName;
    double price;
public:
    Subscription(string plan, double cost) {
        planName = plan;
        price = cost;
    }
    void displaySubscriptionInfo() {
        cout << "Subscription Plan: " << planName << endl;
        cout << "Price: $" << price << endl;
    }
};
// Derived class
class SubscriptionUser : public User, public Subscription {
public:
    SubscriptionUser(string uname, string mail, string plan, double cost)
        : User(uname, mail), Subscription(plan, cost) {}

    void displayUserSubscriptionInfo() {
        displayInfo();
        displaySubscriptionInfo();
        cout << "----------------------" << endl;
    }
};

int main() {
    SubscriptionUser student("Ayza", "a1@gamil.com", "Student Plan", 9.99);
    SubscriptionUser instructor("Momina", "m1@gmail.com", "Instructor Plan", 19.99);
    SubscriptionUser admin("Nosheen", "n1@gmail.com", "Admin Plan", 29.99);

    student.displayUserSubscriptionInfo();
    instructor.displayUserSubscriptionInfo();
    admin.displayUserSubscriptionInfo();

    return 0;
}

