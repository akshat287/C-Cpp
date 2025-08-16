#include <iostream>
using namespace std;

class shop
{

    string itemid[100];
    int itemprice[100];
    int counter=0;

public:
    // void initcounter()
    // {
    //     counter = 0;
    // }
    void setprice();
    void displayprice();
};

void shop::setprice()
{
    cout << "Enter id of your item no: " << counter + 1 << endl;
    cin >> itemid[counter];
    cout << "Enter price of your item: " << endl;
    cin >> itemprice[counter];
    counter++;
}

void shop::displayprice()
{
    for (int i = 0; i < counter; i++)
    {
        cout << "The price of your item with id " << itemid[i] <<" is "<< itemprice[i] << endl;
        
    }
}

int main()
{
    shop dukan;
    // dukan.initcounter();
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.displayprice();

    return 0;
}