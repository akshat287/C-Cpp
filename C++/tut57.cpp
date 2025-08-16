#include <iostream>
using namespace std;

class cwa
{
protected:
    string title;
    float rating;

public:
    cwa(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display()
    {
        cout << "bogus code" << endl;
    }
};

class cwavideo : public cwa
{
    float vidlength;

public:
    cwavideo(string s, float r, float vl) : cwa(s, r)
    {
        vidlength = vl;
    }
    void dispaly()
    {
        cout << "This tutorial is about: " << title << endl;
        cout << "It is rated as: " << rating << endl;
        cout << "Its length is: " << vidlength << "min" << endl;
    }
};

class cwatext : public cwa
{
    int word;

public:
    cwatext(string s, float r, int w) : cwa(s, r)
    {
        word = w;
    }
    void dispaly()
    {
        cout << "This text tutorial is about: " << title << endl;
        cout << "It is rated as: " << rating << endl;
        cout << "It has " << word << "words" << endl;
    }
};

int main()
{
    string t;
    float r, vl;
    int w;

    t = " C++ tutorial";
    r = 4.67;
    vl = 23;
    cwavideo cvideo(t, r, vl);
    cvideo.display();

    t = "C++ text tutorial";
    r = 4.33;
    w = 467;
    cwatext ctext(t, r, w);
    ctext.display();

    cwa* tut[2];
    tut[0] = &cvideo;
    tut[1] = &ctext;
    tut[0]->display();
    tut[1]->display();

    return 0;
}