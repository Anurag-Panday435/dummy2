// #include <iostream>
// using namespace std;
// class MyClass {
//   int x;
//   float y;
//   public:
//     MyClass() {

//         x = 0;
//         y = 2;
       
//     }
//     MyClass(const MyClass & other) { 
//         x = other.x;
//         y = other.y;
//         }
//          void display() {
//         cout << "x: " << x << ", y: " << y << endl;
//     }
// };
// int main(){
//     MyClass obj1; // Default constructor
//     obj1.display();

//     // using the copy constructor to create a new object as a copy of m1

//     MyClass obj2 = obj1; // Copy constructor
//     obj2.display();
//     return 0;
// }

#include <iostream>
using namespace std;
class MyClass {
    int age;
    string name;
    public:
    MyClass(int a, string s) {
       name =s;
       age = a;

    }
    MyClass(const MyClass & S) { 
       age=S.age;
       name=S.name;
        }
         void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main(){

    MyClass obj1(25,"Anurag"); // Default constructor

    MyClass obj2(obj1);      // Copy constructor
    MyClass obj3(obj2);      // Copy constructor
    obj3.display();
    MyClass obj4(obj3);      // Copy constructor
    obj4.display();

    return 0;
}