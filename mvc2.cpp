#include <iostream>
#include <cmath>
using namespace std;

// Function: R(b,c) = sin(bc) + b^2 * c^2
double R(double b, double c) {
    return sin(b*c) + pow(b,2)*pow(c,2);
}

// First derivatives
double Rb(double b, double c) {
    return c*cos(b*c) + 2*b*pow(c,2);
}
double Rc(double b, double c) {
    return b*cos(b*c) + 2*pow(b,2)*c;
}

// Second derivatives
double Rbb(double b, double c) {
    return -pow(c,2)*sin(b*c) + 2*pow(c,2);
}
double Rcc(double b, double c) {
    return -pow(b,2)*sin(b*c) + 2*pow(b,2);
}
double Rbc(double b, double c) {
    return cos(b*c) - b*c*sin(b*c) + 4*b*c;
}

int main() {
    double b , c ; 
    cout<<"enter b : "<<endl;
    cin>>b;
    cout<<"enter c : "<<endl;
    cin>>c;
    cout << "At (b=" << b << ", c=" << c << "):\n";
    cout << "R(b,c) = " << R(b,c) << endl;
    cout << "Rb = " << Rb(b,c) << endl;
    cout << "Rc = " << Rc(b,c) << endl;
    cout << "Rbb = " << Rbb(b,c) << endl;
    cout << "Rcc = " << Rcc(b,c) << endl;
    cout << "Rbc = " << Rbc(b,c) << endl;
    return 0;
}
