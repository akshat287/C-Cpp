#include <iostream>
using namespace std;

class student
{
protected:
    int roll;

public:
    void set_roll(int r);
    void get_roll();
};

void student::set_roll(int r)
{
    roll = r;
}
void student::get_roll()
{
    cout << "Roll number is: " << roll << endl;
}

class exam : public student
{
protected:
    float maths;
    float physics;
    float chemistry;

public:
    void set_marks(float, float, float);
    void get_marks();
};
void exam::set_marks(float m1, float m2, float m3)
{
    maths = m1;
    physics = m2;
    chemistry = m3;
}

void exam::get_marks()
{
    cout << "Marks in maths is: " << maths << endl;
    cout << "Marks in physics is: " << physics << endl;
    cout << "Marks in chemistry is: " << chemistry << endl;
}

class result : public exam
{
public:
    void display_result()
    {
        get_roll();
        get_marks();
        cout << "Your result is: " << (maths + physics + chemistry) / 3 << "%" << endl;
    }
};

int main()
{
    result akshhh;
    akshhh.set_roll(24);
    akshhh.set_marks(98.0, 96.0, 92.0);
    akshhh.display_result();
}