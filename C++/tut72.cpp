#include<iostream>
#include<list>

using namespace std;

void display(list<int> &lst){
    list<int> :: iterator it;
    for(it=lst.begin(); it!=lst.end(); it++){
        cout<<*it<<" ";
    }cout<<endl;

}

int main(){
    list<int> list1;
    list1.push_back(5);
    list1.push_back(3);
    list1.push_back(74);
    list1.push_back(69);
    display(list1);

    list<int> list2(3);
    list<int> :: iterator yup;
    yup=list2.begin();
    *yup=4;
    yup++;
    *yup=0;
    yup++;
    *yup=57;
    yup++;
    display(list2);

    // list1.sort();
    // list2.sort();
    
    list1.merge(list2);
    cout<<"list after marging: ";
    display(list1);

    list1.reverse();
    display(list1);
    

    return 0;
}