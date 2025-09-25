#include <iostream>
using namespace std;

// Base class
class Vehicle {
public:
    void displayVehicle() {
        cout << "This is a Vehicle." << endl;
    }
};

// Derived class
class Car : public Vehicle {
public:
    void displayCar() {
        cout << "This is a Car." << endl;
    }
};

int main() {
    Car myCar;
    myCar.displayVehicle(); // Inherited method
    myCar.displayCar();     // Own method
    return 0;
}
