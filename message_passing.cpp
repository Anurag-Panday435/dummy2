#include <iostream>
using namespace std;
 class Cars{
    public:
     void StartEngine(){
         cout<<"Engine Started"<<endl;
     }
 };
    class Driver{
        public:
        void Drive(Cars &car){
            car.StartEngine();
            cout<<"Car is being driven"<<endl;
        }
    };
    int main() {
        Cars mycar;
        Driver driver;
        driver.Drive(mycar);
        return 0;
    }