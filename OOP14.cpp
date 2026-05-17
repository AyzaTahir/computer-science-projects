#include <iostream>
#define PI 3.14159

using namespace std;

class Area {
private:
    double length, width, breadth, radius;

public:
    Area() : length(0), width(0), breadth(0), radius(0) {
        cout << "Default constructor called!" << endl;
    }
    
    Area(double l, double w) : Area() {
        length = l;
        width = w;
        cout << "Rectangle Area: " << length * width << endl;
    }

    
    Area(double r) : Area() {
        radius = r;
        cout << "Circle Area: " << PI * radius * radius << endl;
    }

    // Constructor for Cube (length, width, breadth)
    Area(double l, double w, double b) : Area() {
        length = l;
        width = w;
        breadth = b;
        cout << "Cube Surface Area: " << 2 * (length * width + width * breadth + breadth * length) << endl;
    }

    // Destructor
    ~Area() {
        cout << "Destructor called!" << endl;
    }
};

int main() {
    Area rect(10, 5);       // Rectangle area
    Area circle(7);         // Circle area
    Area cube(3, 4, 5);     // Cube area

    return 0;
}
