#include <iostream>
using namespace std;

int main(){
    int marks[]={20,52,45,58};
    cout<<marks[0]<<endl;
    cout<<marks[1]<<endl;
    cout<<marks[2]<<endl;
    cout<<marks[3]<<endl;

    cout<<"Using loop"<<endl;
    int i=0;
    while(i<4){
        cout<<marks[i]<<endl;
        i++;

    }

    return 0;


}