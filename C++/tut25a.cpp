#include <iostream>
using namespace std;

class complex
{
    int a;
    int b;

public:
    void setdata(int v1, int v2)
    {
        a = v1;
        b = v2;
    }

    void setdatabysum(complex c1, complex c2)
    {
        a = c1.a + c2.a;
        b = c1.b + c2.b;
    }

    void printnumber()
    {
        cout << "The number is " << a << " + " << b << "i" << endl;
    }
};

int main()
{
    complex n1, n2, n3;

    n1.setdata(34, 56);
    n1.printnumber();

    n2.setdata(31, 02);
    n2.printnumber();

    n3.setdatabysum(n1, n2);
    n3.printnumber();

    return 0;
}