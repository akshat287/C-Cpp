#include <iostream>
using namespace std;

//..Virtual Base Class..//

class student{
    protected:
    int roll_no;
    public:
    void set_num(int a){
        roll_no=a;
    }
    void print_num(){
        cout<<"Roll Number: "<<roll_no<<endl;
    }
};

class test : virtual public student{
    protected:
    int maths, physics;
    public:
    void set_marks(int a,int b){
        maths=a;
        physics=b;
    }
    void print_marks(){
        cout<<"Maths mark is: "<<maths<<endl
        <<"Physics mark is: "<<physics<<endl;
    }

};

class sports:virtual public student{
    protected:
    int score;
    public:
    void set_score(int sc){
    score=sc;
    }
    void print_score(){
        cout<<"Score is: "<<score<<endl;
    }
};

class result: public test,public sports{
    protected:
    float total;
    public:
    void display(){
     total= maths+physics+score;
     print_num();
     print_marks();
     print_score();
     cout<<"Total RESULT is: "<<total/3<<endl;
    }
};

int main(){
    result s1;
    s1.set_num(17);
    s1.set_marks(88,77);
    s1.set_score(65);
    s1.display();

    return 0;
}