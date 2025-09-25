// Constructor with parameters

#include<iostream>
#include<string>
using namespace std;


//class Car {
  //  public:       // Access specifire
    //string brand; //Attribute
   // string model; //Attribute
   // int year;     //Attribute
    //Car(string x, string y, int z){
     //   brand = x;
       // model = y;
        //year = z;
  //  }
//};

//class MyClass {
//    public:
//    MyClass (){
//    cout<< "hello world";
//     }

// };
// int main(){
//     MyClass myObj;
//     return 0;
// }
//int main() {
    // Car objects and call the constructor
//    Car carObj1("BMW", "X5", 1999);
//    Car carObj2("Ford", "Mustang", 1969);

    // attribute values for the first car
//    cout << "Car 1: " << carObj1.brand << " " << carObj1.model << " " << carObj1.year << endl;

    // attribute values for the second car
//    cout << "Car 2: " << carObj2.brand << " " << carObj2.model << " " << carObj2.year << endl;

//    return 0;
//}

#include<iostream>
#include<string>
using namespace std;

// The Car class, which acts as a blueprint for Car objects
class Car {
  public:
    // Attributes (member variables) of the Car
    string brand;
    string model;
    int year;

    // Default constructor (called when no arguments are passed)
    Car() {
        brand = "Unknown";
        model = "N/A";
        year = 2000;
    }

    // Parameterized constructor (called when arguments are passed)
    Car(string x, string y, int z) {
      brand = x;
      model = y;
      year = z;
    }
};

// The main function where the program begins
int main() {
    // Create a Car object using the parameterized constructor
    Car carObj1("BMW", "X5", 1999);

    // Create another Car object using the default constructor
    Car carObj2;

    // Print the attribute values for the first car
    cout << "Car 1: " << carObj1.brand << " " << carObj1.model << " " << carObj1.year << endl;

    // Print the attribute values for the second car
    cout << "Car 2: " << carObj2.brand << " " << carObj2.model << " " << carObj2.year << endl;

    return 0;
}
