#include <iostream>
using namespace std;
class Y;
class X
{
    int data;

public:
    void setvalue(int value)
    {
        data = value;
    }
    friend void add(X, Y);
};

class Y
{
    int num;

public:
    void setvalue(int value)
    {
        num = value;
    }
    friend void add(X, Y);
};

void add(X n1, Y n2)
{
    cout << "sum is: " << n1.data + n2.num;
}

int main()
{
    X a1;
    a1.setvalue(8);

    Y b1;
    b1.setvalue(5);

    add(a1, b1);

    return 0;
}