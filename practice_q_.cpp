#include<iostream>
using namespace std;
class Hero {
    int power;
    public:
    void setPower(int p){power = p;}
    friend class Ccomparisipn; // allow comparisionto access private members
};
class Villan {
    int power;
    public:
    void setPower(int p){
        power = p;
    }
    friend class Ccomparisipn; // allow comparisionto access privat emembers

};
 class Ccomparisipn{
    public:
    void checkPower(Hero h, Villan v){
        if (h.power >v.power)
        cout<<"Hero has more power." <<endl;
        else if (h.power < v.power)
        cout<<"Villan has more power." <<endl; 
        else
        cout <<"Both have equal power." <<endl;

    }
 };

int main(){
 Hero h;
 Villan v;
 h.setPower(80);
 v.setPower(90);

 Ccomparisipn cmp;
 cmp.checkPower(h,v);
  return 0;

}
 
 
 
