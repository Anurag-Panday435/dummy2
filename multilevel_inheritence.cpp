#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "Animal is eating." << endl;
    }
};

// Derived class from Animal
class Mammal : public Animal {
public:
    void breathe() {
        cout << "Mammal is breathing." << endl;
    }
};

// Derived class from Mammal
class Dog : public Mammal {
public:
    void bark() {
        cout << "Dog is barking." << endl;
    }
};

int main() {
    Dog myDog;
    myDog.eat();     // Inherited from Animal
    myDog.breathe(); // Inherited from Mammal
    myDog.bark();    // Own method
    return 0;
}
