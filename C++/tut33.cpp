#include <iostream>
using namespace std;

class bank{
    int principal;
    int year;
    float rate;
    int amount;
    
    public:
    bank(){};
    bank(int p, int y, int r);
    bank(int p, int y, float r);
    void show();

};

bank::bank(int p, int y, float r){
    principal=p;
    year=y;
    rate=r;
    amount=principal;
    for(int i=0; i<y; i++){
        amount=amount*(1+r);
    }
}

bank::bank(int p, int y, int r){
    principal=p;
    year=y;
    rate=float(r)/100;
    amount=principal;
    for(int i=0; i<y; i++){
        amount=amount*(1+rate);
    }
}
void bank::show(){
    cout<<"For principal "<<principal<<", after "<<year<<" year at interest rate of "<<rate<<", Your amount will be "<<amount<<endl;

}

int main(){
    bank b1,b2;

    int pr,yr,ir;
    float Ir;


    cout<<"Enter principal, years and interest"<<endl;
    cin>>pr>>yr>>ir;
    b1 = bank(pr,yr,ir);
    b1.show();

    cout<<"Enter principal, years and interest"<<endl;
    cin>>pr>>yr>>Ir;
    b2 = bank(pr,yr,Ir);
    b2.show();
    
    
    return 0;

}