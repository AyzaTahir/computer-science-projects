#include <iostream>
#include <cmath>
using namespace std;

// Function f(x,y) = x^3 y^2 + e^(xy)
double f(double x, double y) {
    return pow(x,3)*pow(y,2) + exp(x*y);
}

// First derivatives
double fx(double x, double y) {
    return 3*pow(x,2)*pow(y,2) + y*exp(x*y);
}
double fy(double x, double y) {
    return 2*pow(x,3)*y + x*exp(x*y);
}

// Second derivatives
double fxx(double x, double y) {
    return 6*x*pow(y,2) + pow(y,2)*exp(x*y);
}
double fyy(double x, double y) {
    return 2*pow(x,3) + pow(x,2)*exp(x*y);
}
double fxy(double x, double y) {
    return 6*pow(x,2)*y + (1 + x*y)*exp(x*y);
}

int main() {
    double x , y ; 
    cout<<"enter x : "<<endl;
    cin>>x;
    cout<<"enter y : "<<endl;
    cin>>y;
    cout << "At (" << x << "," << y << "):\n";
    cout << "f(x,y) = " << f(x,y) << endl;
    cout << "fx = " << fx(x,y) << endl;
    cout << "fy = " << fy(x,y) << endl;
    cout << "fxx = " << fxx(x,y) << endl;
    cout << "fyy = " << fyy(x,y) << endl;
    cout << "fxy = " << fxy(x,y) << endl;
    return 0;
}
