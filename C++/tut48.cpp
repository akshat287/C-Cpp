#include <iostream>
using namespace std;

class base{
    int data1;
    public:
    base(int i){
        data1=i;
        cout<<"B1 const called"<<endl;
    }
    void print1(void){
        cout<<"The value of data1: "<<data1<<endl;
    }

};

class base2{
    int data2;
    public:
    base2(int i){
        data2=i;
        cout<<"B2 const called"<<endl;
    }
    void print2(void){
        cout<<"The value of data2: "<<data2<<endl;
    }

};
class Derived: public base,public base2{
    int der1, der2;
    public:
    Derived(int a,int b,int c, int d) : base(b), base2(d){
        der1=a;
        der2=c;}

        void printder(void){
        cout<<"The value of der1: "<<der1<<endl;
        cout<<"The value of der2: "<<der2<<endl;

    }

};
int main(){
   Derived ansh(3,9,30,78);
   ansh.print1();
   ansh.print2();
   ansh.printder();
   return 0;
}