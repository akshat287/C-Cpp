//  Pointers to Objects and Arrow Operator //

#include <iostream>
using namespace std;

class complex
{
    int real, img;

public:
    void getdata()
    {
        cout << "real part is: " << real << endl;
        cout << "img part is: " << img << endl;
    }
    void setdata(int a, int b)
    {
        real = a;
        img = b;
    }
};

int main()
{
    complex c1, c2;
    c1.setdata(4, 8);
    c1.getdata();

    complex *ptr = &c2;
    (*ptr).setdata(89, 5);
    ptr->getdata();

    complex *abc = new complex;
    abc->setdata(63, 25);
    (*abc).getdata();

    return 0;
}
