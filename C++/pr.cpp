#include <iostream>
using namespace std;

int prime(int n){
    int num[n]={0};
    for(int i=2; i<=n; i++){
        if(num[i]==0){
            for( int j=i*i; j<=n; j=i+j){
                num[j]=1;
            }
        }
    }
    for(int i=2; i<=n; i++){
        if(num[i]=0){
            return i;
        }
    }
}


int main(){
    
    int a;
    cin>>a;
    prime(a);


    return 0;

}
