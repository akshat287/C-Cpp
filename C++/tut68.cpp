#include<iostream>
using namespace std;

template<class t>
class aksh{
    public:
    t data;
    aksh(t a){
        data=a;
    }
    void display();

};

template<class t>
void aksh<t>::display(){
    cout<<data;
}

void fun(int a){
    cout<<"I am first func()"<<endl;
}

template<class t>
void fun(t a){
    cout<<"Iam templatized func()"<<endl;
}

int main(){
    // aksh<float> a(8.69);
    // cout<<a.data<<endl;
    // a.display();/

    fun(3);
    fun('c');
    fun(6.9);


    return 0;

}