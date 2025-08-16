#include <iostream>
using namespace std;


class complex
{
    int a, b;

public:
    // constructer is special member function with the same name as of the class

    complex(int, int);
    void printnumber()
    {
        cout<<"your number is " << a << " + " << b << "i"<<endl;
    }
};

complex ::complex(int x, int y)
{
    a = x;
    b = y;
}

int main()
{
    complex c(3,4);
    complex cp=complex(8,67);
    cp.printnumber();
    c.printnumber();

    return 0;
}