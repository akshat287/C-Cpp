#include <iostream>
using namespace std;

class complex;

class calculator
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }
    int sumrealcomplex(complex , complex ){
       
    }
};

class complex
{
    int a;
    int b;
    friend class calculator;

public:
    void setdata(int n1, int n2)
    {
        a = n1;
        b = n2;
    }

    void printnumber()
    {
        cout << "The number is " << a << " + " << b << "i" << endl;
    }
};
int calculator::sumrealcomplex(complex n1, complex n2)
{
    return (n1.a + n2.a);
}

int main()
{
    complex c1, c2;
    c1.setdata(6, 9);
    c2.setdata(8, 3);
    calculator calc;
    int res = calc.sumrealcomplex(c1, c2);
    cout << res << endl;

    return 0;
}