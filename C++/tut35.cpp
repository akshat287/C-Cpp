
//......Destructor......//

#include<iostream>
using namespace std;
int count =0;
class num{
    public:
    num(){
        count++;
        cout<<"constructor is called for object"<<count<<endl;
    }
    ~num(){
        cout<<"destructor called"<<count<<endl;
        count--;
    }

};

int main(){
    cout<<"We are inside our main function"<<endl;
    cout<<"Creating first objects N1"<<endl;
    num n1;{
        cout<<"Creating two more"<<endl;
        num n2,n3;
        cout<<"Exit"<<endl;
    }
    cout<<"Back to main"<<endl;
    
    return 0;
}

