#include <iostream>
using namespace std;

class employee
{
    int id;
    static int count; // default value zero

public:
    void setdata();
    void getdata();
    static void getcount()
    {
        cout << "the value of count is: " << count << endl;
    }
};

int employee::count;

void employee::setdata()
{
    cout << "Enter the id: ";
    cin >> id;
    count++;
}

void employee::getdata()
{
    cout << "The id of this employee is: " << id << " and this is employee number: " << count << endl;
}

int main()
{
    employee balram, ram, shyam;
    // ram.id=1;
    // ram.count=1; //can't do this as id and count is private

    balram.setdata();
    balram.getdata();
   // employee::getcount();

    ram.setdata();
    ram.getdata();
   // employee::getcount();

    shyam.setdata();
    shyam.getdata();
    employee::getcount();

    return 0;
}