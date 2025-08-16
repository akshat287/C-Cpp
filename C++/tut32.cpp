#include <iostream>
using namespace std;

class point{
    int data1,data2,data3;
    public:
    point(int a=007, int b=003, int c=8){
        data1=a;
        data2=b;
        data3=c;
    }
    void printnum(){
        cout<<" the values are "<<data1<<","<<data2<<" and "<<data3<<endl;
    }

};

int main(){
    point s1,s2(5),s3(1,2,3);
    s1.printnum();
    s2.printnum();
    s3.printnum();


    return 0;

}