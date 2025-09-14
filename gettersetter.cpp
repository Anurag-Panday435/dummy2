#include<iostream>
#include<string.h>
using namespace std;

class Students{
    string name;
    float cgpa;
    public: 

         void getPercentage(){
            cout<<(cgpa * 10) << "% /n" <<endl;
         }

         //setters
         void setName(string nameval){
            name = nameval;
         }
         void setCgpa(float cgpaVal){
            cgpa =cgpaVal;

         }

         //getters
        string getName(){
            return name;
        }
        float getCgpa(){
            return cgpa;
        }

};
 int main(){
    Students s1;//object
    s1.setName("Anurag pandey");
    cout<<s1.getName()<<endl;

    s1.setCgpa(8.0);
    cout<<s1.getCgpa()<<endl;
    return 0;

 }