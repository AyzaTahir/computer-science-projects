#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void speak() {
        cout << "Animal speaks" << endl;
    }

    virtual ~Animal() {
        cout << "Animal destroyed" << endl;
    }
};

// Derived class: Dog
class Dog : public Animal {
public:
    void speak() override {
        cout << "Dog barks" << endl;
    }

    ~Dog() override {
        cout << "Dog destroyed" << endl;
    }
};

// Derived class: Cat
class Cat : public Animal {
public:
    void speak() override {
        cout << "Cat meows" << endl;
    }

    ~Cat() override {
        cout << "Cat destroyed" << endl;
    }
};

// Derived class: Lion
class Lion : public Animal {
public:
    void speak() override {
        cout << "Lion roars" << endl;
    }

    ~Lion() override {
        cout << "Lion destroyed" << endl;
    }
};

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    Animal** animals = new Animal*[n];

    for (int i = 0; i < n; ++i) {
        if (i < n / 2) {
            animals[i] = new Dog();
        } else if (i < (n / 2) * 2) {
            animals[i] = new Cat();
        } else {
            animals[i] = new Lion();
        }
    }

    for (int i = 0; i < n; ++i) {
        animals[i]->speak();
    }

    // Clean up and show destructors being called
    for (int i = 0; i < n; ++i) {
        delete animals[i];  // Properly calls derived destructors
    }

    delete[] animals;

    return 0;
}
