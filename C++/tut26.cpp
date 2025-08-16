#include <iostream>
using namespace std;

class complex
{
    int a;
    int b;

public:
    void setdata(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    friend complex sum(complex c1, complex c2);

    void printnumber()
    {
        cout << "The number is " << a << " + " << b << "i" << endl;
    }
};

complex sum(complex num1, complex num2)
{
    complex num3;
    num3.setdata((num1.a + num2.a), (num1.b + num2.b));
    return num3;
}

int main()
{
    complex c1, c2, c3;
    c1.setdata(23, 32);
    c2.setdata(45, 54);
    c1.printnumber();
    c2.printnumber();
    c3 = sum(c1, c2);
    c3.printnumber();

    return 0;
}

