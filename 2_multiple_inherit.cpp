#include<iostream>
using namespace std;
class Vehicle
{
    public:
    Vehicle(){
        cout<<"This is a Vehicle"<<endl;
    }
};
 class Tare
 {
    public:
    Tare(){
        cout<<"Tare of Vehicle"<<endl;
    }
 };

 class Car:public Vehicle,public Tare
 {
    public:
    Car(){
        cout<<"This Vehicle is a Car with Tare"<<endl;
    }
 };
 class Bus: public Vehicle, public Tare
 {
    public:
    Bus(){
        cout<<"This Vehicle is a bus with Tare"<<endl;
    }
 };
    int main()
    {
        Car obj1;
        Bus obj2;
        return 0;
    }