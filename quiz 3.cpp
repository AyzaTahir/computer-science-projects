#include <iostream>
using namespace std;

class Vehicle {
public:
    string vehicleName;
    double distanceTraveled;

    Vehicle(string VN, double dt) : vehicleName(VN), distanceTraveled(dt) {}

    double getDistance() const {
        return distanceTraveled;
    }
};

class ElectricVehicle; // Forward declaration

class PetrolVehicle : public Vehicle {
public:
    PetrolVehicle(string name, double distance) : Vehicle(name, distance) {}

    double getEmission() {
        return distanceTraveled * 2.3;
    }

    friend Vehicle compareEmission(PetrolVehicle &v1, ElectricVehicle &v2);
};

class ElectricVehicle : public Vehicle {
public:
    ElectricVehicle(string name, double distance) : Vehicle(name, distance) {}

    double getEmission() {
        return distanceTraveled * 0.5;
    }

    friend Vehicle compareEmission(PetrolVehicle &v1, ElectricVehicle &v2);
};

Vehicle compareEmission(PetrolVehicle &v1, ElectricVehicle &v2) {
    if (v1.getEmission() > v2.getEmission()) {
        cout << "Electric vehicle has less emission" << endl;
        return v2;
    } else {
        cout << "Petrol vehicle has less emission" << endl;
        return v1;
    }
}

int main() {
    PetrolVehicle p1("Car A", 100);
    PetrolVehicle p2("Car B", 50);
    PetrolVehicle p3("SUV", 80);

    ElectricVehicle E1("EVI", 100);
    ElectricVehicle E2("EV2", 20);
    ElectricVehicle E3("Tesla", 120);

    compareEmission(p1, E1);
    compareEmission(p2, E2);
    compareEmission(p3, E3);

    return 0;
}

