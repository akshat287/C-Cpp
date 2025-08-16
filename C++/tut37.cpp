#include<iostream>
using namespace std;


//...Base class...//
class employee{
       public:
    int id;
    float salary;
    public:
    employee(int num, float sal){
        id=num;
        salary=sal;
    }
    employee(){};

};

//...Derived class...//

/*
class {{derived-class -name}} : {{visiblity-mode}} {{base-class-name}}
{
    class members/methods/etc...
}
Note:
1. Default visiblity mode is private
2. Public visiblity mode: Public membre of base class becomes public membre of derived class
3. Private visiblity mode: Public membre of base class becomes private membre of derived class
4. Private members are never inherited
*/

class programmer : public employee
{
    public:

     int langcode;
    programmer(int num){
        id=num;
        salary=877.90;
        langcode=8;
    }
    void getdata(){
        cout<<id<<endl;
    }

};

int main(){

    employee rohit(1,789.90),kohli(2,890.88);
    cout<<rohit.salary<<endl;
    cout<<kohli.salary<<endl;

    programmer pp(21);
    cout<<pp.langcode<<endl;
    cout<<pp.id<<endl;
    cout<<pp.salary<<endl;
    pp.getdata();
    return 0;
}
