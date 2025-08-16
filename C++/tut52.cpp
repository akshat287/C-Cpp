//  Array of Objects Using Pointers  //

#include<iostream>
using namespace std;

class kirana{
    int id,price;
    char code;
    public:
    void setdata(int a,int b, char c){
        id=a;
        price=b;
        code=c;
     }
     void getdata(){
        cout<<"Id is: "<<id<<endl;
        cout<<"Price is: "<<price<<endl;
        cout<<"Code is: "<<code<<endl;

     }


};

int main(){
    int size=3;
    kirana *ptr = new kirana[size];
    kirana *ptrtemp=ptr;
    int p,q,i;
    char c;
    for(i=0;i<size;i++){
        cout<<"Enter id and price and code of Item no: "<<i+1<<endl;
        cin>>p>>q>>c;
        ptr->setdata(p,q,c);
        ptr++;
    }
    for(i=0;i<size;i++){
        cout<<"Item number: "<<i+1<<endl;
        ptrtemp->getdata();
        ptrtemp++;

    }

    return 0;
}
