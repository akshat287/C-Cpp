#include<iostream>
using namespace std;

//..Templates with Multiple Parameters..//

template<class T1, class T2>
class myclass{
    public:
    T1 data1;
    T2 data2;

    myclass(T1 a,T2 b){
        data1=a;
        data2=b;
    }

    void dispaly(){
        cout<<this->data1<<endl<<this->data2;
    }
};

int main(){
    myclass<char,float> obj('a',6.90);
    obj.dispaly();

    return 0;
    
}