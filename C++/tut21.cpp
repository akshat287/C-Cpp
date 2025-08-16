#include <iostream>
using namespace std;

class employee{
    private:
    int a,b;

    public:
    int c,d,e;
    void setdata(int x, int y, int z);
    void getdata(){
        cout<<"the value of a is: "<<a<<endl;
        cout<<"the value of b is: "<<b<<endl;
        cout<<"the value of c is: "<<c<<endl;
        cout<<"the value of d is: "<<d<<endl;
        cout<<"the value of e is: "<<e<<endl;
    }

};


void employee :: setdata(int x,int y, int z ){
    b=x;
    a=y;
    c=z;
}

int main(){
    
    employee harish;
    //harish.a=67; it will throw error as 'a' is in private
    harish.e=98; // it will run  as 'e' is public
    harish.d=89;
    harish.setdata(55,56,78);
    harish.getdata();


    return 0;

}