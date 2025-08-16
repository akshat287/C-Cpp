
//.........Constructor........//

#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    // constructer is special member function with the same name as of the class

    complex(void);
    void printnumber()
    {
        cout << "your number is " << a << " + " << b << "i" << endl;
    }
};

complex ::complex(void)
{
    a = 10;
    b = 25;
}

int main()
{
    complex c;
    c.printnumber();

    return 0;
}