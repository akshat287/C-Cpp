//...Pointers to Derived Classes...//

#include<iostream>
using namespace std;

class base1{
   public:
   int base;
   void show(){
      cout<<"displaying base class variable: "<<base<<endl;
   }
};

class Derivedclass : public base1{
   public:
   int der_base;
   void show(){
      cout<<"displaying base class variable: "<<base<<endl;
      cout<<"displaying drived class variable: "<<der_base<<endl;
   }
};

int main(){


  base1*base_class_pointer;
  base1  obj_base;
  Derivedclass obj_der;
  base_class_pointer = &obj_der; // pointing baseclass to derivedclass

  base_class_pointer->base=78;
  base_class_pointer->show();

  //base_class_pointer->der_base=90;
  Derivedclass*derived_class_pointer;
  derived_class_pointer= &obj_der;
  derived_class_pointer->base=7645;
  derived_class_pointer->der_base=56;
  derived_class_pointer->show();

   return 0;
}