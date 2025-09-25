#include <iostream>
using namespace std;

// Base class 1
class LandVehicle {
public:
    void drive() {
        cout << "Driving on land." << endl;
    }
};

// Base class 2
class WaterVehicle {
public:
    void sail() {
        cout << "Sailing on water." << endl;
    }
};

// Derived class from both LandVehicle and WaterVehicle
class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void showCapabilities() {
        cout << "This vehicle can both drive and sail." << endl;
    }
};

int main() {
    AmphibiousVehicle vehicle;
    vehicle.drive();
    vehicle.sail();
    vehicle.showCapabilities();
    return 0;
}
