#include<iostream>
using namespace std;
//...Protected Access Modifier...//

/*
                        Public Derivation   Private der    protected der
    1.Private member     not inherited     not inherited  not inherited
    2.Protected member   Protected          Private         Protected
    3.Public member        Public           Private         Protected
*/

class base{
    protected:
    int a;
    private:
    int b;
};

class derived : protected base{

};

int main(){
    base b;
    derived d;
    // cout<<d.a;
    return 0;
}