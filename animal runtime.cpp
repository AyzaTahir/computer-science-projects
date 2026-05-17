#include <iostream>
using namespace std;
 
class Animal {
public:
    virtual void speak() {
        cout << "Animal speaks" << endl;
    }

    virtual ~Animal() {
        cout << "Animal destroyed" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() override {
        cout << "Dog barks" << endl;
    }

    ~Dog() override {
        cout << "Dog destroyed" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() override {
        cout << "Cat meows" << endl;
    }

    ~Cat() override {
        cout << "Cat destroyed" << endl;
    }
};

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
/*Dog d;
Cat c;
Lion l;*/
    Animal*zptr[n];

    for (int i = 0; i < n; ++i) {
    	int m;
    	cout<<"Enter Number "<<endl<<"1.Dog"<<endl<<"2.Cat" <<endl<<"3.Lion"<<endl;
    	cin>>m;
    	if(m==1){
    		zptr[i] = new Dog();
		}
		else if(m==2)
		{
			zptr[i] = new Cat();
		}
		else 
		zptr[i] = new Lion();
        /*if (i <3){
            zptr[i] = new Dog();
        } else if (i >= 3) {
            zptr[i] = new Cat();
        } else {
            zptr[i] = new Lion();
        }*/
    }

    for (int i = 0; i < n; ++i) {
        zptr[i]->speak();
    }

   for (int i = 0; i < n; ++i) {
        delete zptr[i];  
    }

   // delete[] zptr;

    return 0;
}
