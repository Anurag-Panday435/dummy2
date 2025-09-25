// diamond problem inheritance
#include<iostream>
using namespace std;
class Animal
{
    public:
    void eat()
    {
        cout<<"Animal is eating"<<endl;
    }
};
class Mammal: virtual public Animal
{
    public:
    void run()
    {
        cout<<"Mammal is running"<<endl;
    }
};
class Bird: virtual public Animal
{
    public:
    void fly()
    {
        cout<<"Bird is flying"<<endl;
    }
};
class Bat: public Mammal, public Bird
{
    public:
    void navigate()
    {
        cout<<"Bat is navigating"<<endl;
    }
};
int main()
{
    Bat b;
    b.eat(); // from Animal
    b.run(); // from Mammal
    b.fly(); // from Bird
    b.navigate(); // own method
    return 0;
}
