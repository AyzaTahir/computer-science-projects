#include <iostream>
using namespace std;

class ride {
public:
	float distance;
	float fare;
	string type;
	ride(float d,string t){
	distance=d;
	type=t;
	fare=0;
	}
	virtual float calculatefare(){
	fare=distance*10;
		return fare;
	}
    void display() {
        cout << "Total fare is" <<fare<< endl;
        cout << "Ride type is" <<type<< endl;
        cout << "Ride distance is" <<distance<< endl;
        
    }

    virtual ~ride() {
        cout << "ride finished" << endl;
    }
};

class premium:public ride {
public:
	float premiumFare;
	
	ride(float d,string t){
	distance=d;
	type=t;
	fare=0;
	}
	virtual float calculatefare(){
	fare=distance*10;
		return fare;
	}
    void display() {
        cout << "Total fare is" <<fare<< endl;
        cout << "Ride type is" <<type<< endl;
        cout << "Ride distance is" <<distance<< endl;
        
    }

    virtual ~ride() {
        cout << "ride finished" << endl;
    }
};


