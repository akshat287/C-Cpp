#include <iostream>
using namespace std;

class employee
{
    int id;
    static int count; // default value zero

public:
    void setdata();
    void getdata();
    // static void getcount()
    // {
    //     cout << "the value of count is: " << count << endl;
    // }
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
    employee fb[5];
    for(int i=0;i<5;i++){
        fb[i].setdata();
        fb[i].getdata();
    }


    return 0;

}