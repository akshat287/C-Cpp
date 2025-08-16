#include <iostream>
using namespace std;

int square(int a){
    cin>>a;
    return a*a;}

int rectangle(int a, int b){
    cin>>a>>b;
    return a*b;
}    


float circle( int a){
    cin>>a;
    return 3.14*a*a;
}


int main(){
     
     int a,b,r,l;
     cout<<"Enter the radius: ";
     cout<<"Area of circle: "<<circle(r)<<endl;
     cout<<"Enter the side: ";
     cout<<"Area of square: "<<square(a)<<endl;
     cout<<"Enter the length and breadth: ";
     cout<<"Area of rectangle: "<<rectangle(l,b)<<endl;



     return 0;

}