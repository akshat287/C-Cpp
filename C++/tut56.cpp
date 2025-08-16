//...Virtual Functions in C++..//

#include<iostream>
using namespace std;

class base1{
   public:
   int base=88;
   virtual void show(){
      cout<<"displaying base class variable: "<<base<<endl;
   }
};

class Derivedclass : public base1{
   public:
   int der_base=67;
   void show(){
      cout<<"displaying base class variable: "<<base<<endl;
      cout<<"displaying drived class variable: "<<der_base<<endl;
   }
};

int main(){
    base1*base_class_pointer;
    //base1 obj_base;
    Derivedclass obj_der;

    base_class_pointer=&obj_der;
    base_class_pointer->show();

    return 0;
}