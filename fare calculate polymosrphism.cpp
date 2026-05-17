#include<iostream>
using namespace std;
class ride{
    protected:
    float distance;
    float fare;
    string type;
    public:
    ride(float d,string t){
        distance = d;
        type = t;
        fare=0;
        
    }
    virtual float calculate_fare()
    {
    	fare=distance*10;
        return fare;
    }
    
    virtual void display(){
        cout << "RIDE TYPE: " << type << endl;
        cout << "DISTANCE: " << distance << endl;
        cout << "TOTAL FARE: " << calculate_fare() << endl;
    }
    virtual ~ride(){
        cout << "Ride finished!!" << endl;
    }
};

class premiumRide:public ride{
    public:
    premiumRide(float d,string t):ride(d,t){}

    float calculate_fare()override{
        return (distance*20)+50;
    }
    void display()override{
        cout << "RIDE TYPE: " << type << endl;
        cout << "DISTANCE: " << distance << endl;
        cout << "TOTAL FARE: " << calculate_fare() << endl;
    }
};

class bikeRide:public ride{
    public:
    bikeRide(float d,string t):ride(d,t){}

    float calculate_fare()override{
        return distance*5;
    }
    void display()override{
        cout << "RIDE TYPE: " << type << endl;
        cout << "DISTANCE: " << distance << endl;
        cout << "TOTAL FARE: " << calculate_fare() << endl;
    }
};

int main(){
    int n;
    cout <<" enter number ";
    cin>>n;
    ride*rptr[n];
    for(int i = 0 ; i < n ; i++){
        string s;
        cout << "ENTER RIDE TYPE: ";
        cin>>s;
        float f;
        cout << "ENTER DISTACE: ";
        cin>>f;
        if(s=="STANDARD" || s=="standard"){
            rptr[i]=new ride(f,s);
            rptr[i]->calculate_fare();
            rptr[i]->display();
        }
        else if(s=="PREMIUM" || s=="premium"){
            rptr[i]=new premiumRide(f,s);
            rptr[i]->calculate_fare();
            rptr[i]->display();
        }
        if(s=="BIKE" || s=="bike"){
            rptr[i]=new bikeRide(f,s);
            rptr[i]->calculate_fare();
            rptr[i]->display();
        }
   }

   for(int i=0; i<n ;i++){
    delete rptr[i];
   }
   return 0;
}
