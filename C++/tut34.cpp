#include<iostream>
using namespace std;

class number{
    int a;
    public:
    number(){
        a=100;
    };
    number(int num){
        a=num;
    }
    number(number &obj){
        cout<<"Copy consturcter.!!!"<<endl;
        a=obj.a;
    }
    void display(){
        cout<<a<<endl;
    }

};

int main(){
    number x,y(67),z,z2;
    x.display();
    y.display();
    z.display();
    
    number z1(z);
    z1.display();

    number x1(y);
    x1.display();

    z2=z;// copy constructor will not call

    number z3=y;// it will be invoked;
    z3.display();
}
