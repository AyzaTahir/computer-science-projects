#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int MAX_BINS = 5;

struct Bin {
    string type;
    int capacity;
    int currentLevel;
};

Bin bins[MAX_BINS];
int binCount = 2; 

void wasteCollectionSchedule();
string binCapacities(int capacity);
void manageHazardousWaste(Bin &hazardousBin);
void readBinData();
void writeBinData();

int main() {
    // Initial bin data
    bins[0] = {"General", 100, 50};
    bins[1] = {"Hazardous", 50, 10};
    readBinData();
    int choice;
    do {
        cout << "\nWELCOME TO WASTE MANAGEMENT SYSTEM OF URBAN AREA" << endl;
        cout << "Enter 1 to check waste collection schedule" << endl;
        cout << "Enter 2 to check bin capacities" << endl;
        cout << "Enter 3 to manage hazardous waste" << endl;
        cout << "Enter 4 to exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                wasteCollectionSchedule();
                break;
            case 2:
                for (int i = 0; i < binCount; i++) {
                    cout << "Bin Type: " << bins[i].type
                        << ", Capacity: " << bins[i].capacity << " kg"
                        << ", Current Load: " << bins[i].currentLevel << " kg\n";
                    cout << "Status: " << binCapacities(bins[i].currentLevel) << endl;
                }
                break;
            case 3:
                manageHazardousWaste(bins[1]); 
                break;
            case 4:
                writeBinData();
                cout << "Exiting the system. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}

void wasteCollectionSchedule() {
    string days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    cout << "\n--- Fixed Waste Collection Schedule ---\n";
    for (int i = 0; i < 7; i++) {
        cout << days[i] << ": ";
        if ((i + 1) % 3 == 0) {
            cout << "Collection Day\n";
        } else {
            cout << "No Collection\n";
        }
    }
}

string binCapacities(int capacity) {
    if (capacity >= 80) {
        return "Pickup required immediately.";
    } else if (capacity >= 50) {
        return "Schedule pickup soon.";
    } else {
        return "Pickup can be delayed.";
    }
}

void manageHazardousWaste(Bin &hazardousBin) {
    cout << "\nManage Hazardous Waste\n";
    cout << "Current Hazardous Bin Level: " << hazardousBin.currentLevel << " kg\n";

    // Quick pickup if hazardous level exceeds 75%
    if (hazardousBin.currentLevel >= hazardousBin.capacity * 0.75) {
        cout << "Quick waste pickup is required.\n";
        hazardousBin.currentLevel = 0; 
        cout << "Hazardous waste bin has been emptied.\n";
    } else {
        cout << "Hazardous waste level is within safe limits.\n";
    }
}

void readBinData() {
    ifstream file("bins_data.txt");
    if (file.is_open()) {
        file >> binCount;
        for (int i = 0; i < binCount; i++) {
            file >> bins[i].type >> bins[i].capacity >> bins[i].currentLevel;
        }
        file.close();
    }
}
void writeBinData() {
    ofstream file("bins_data.txt");
    if (file.is_open()) {
        file << binCount << endl;
        for (int i = 0; i < binCount; i++) {
            file << bins[i].type << " " << bins[i].capacity << " " << bins[i].currentLevel << endl;
        }
        file.close();
    }
}

