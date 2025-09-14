#include<iostream>
#include<string.h>
using namespace std;

class Students{
      public: 
         string name;
         float cgpa;

         void getPercentage(){
            cout<<(cgpa * 10) << "% /n" <<endl;
         }

};
 int main(){
    Students s1;//object
    s1.name="Anurag pandey";
    s1.cgpa=8.0;

    cout<<s1.name<<endl;
    cout<<s1.cgpa<<endl;

    s1.getPercentage();
    return 0;

 }