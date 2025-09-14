#include <iostream>
#include <string>
using namespace std;

class Circle {
public:
    double radius;

    // Member function defined inside the class
    double calculateArea() {
        return 3.14159 * radius * radius;
    }

    // Member function declared inside, defined outside
    void setRadius(double r);
};

// Member function definition outside the class
void Circle::setRadius(double r) {
    radius = r;
}

int main() {
    Circle myCircle;
    myCircle.setRadius(5.0); // Calling a member function
    double area = myCircle.calculateArea(); // Calling another member function
    // ...
    return 0;
}