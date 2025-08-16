#include<iostream>
using namespace std;

int main(){
    int a=4;
    int *ptr=&a;
    cout<<ptr<<endl;
    cout<<*(ptr)<<endl;

    // new operator

    int *arr = new int[4];
    arr[0]=8;
    arr[1]=89;
    *(arr+2)=52;
    arr[3]=23;

    // delete operator
    //delete[] arr;

    cout<<"value of arr[0] is: "<<arr[0]<<endl;
    cout<<"value of arr[1] is: "<<arr[1]<<endl;
    cout<<"value of arr[2] is: "<<arr[2]<<endl;
    cout<<"value of arr[3] is: "<<arr[3]<<endl;



    return 0;
}