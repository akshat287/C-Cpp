//...The C++ Standard Template Library (STL)...//

#include<iostream>
#include<vector>
using namespace std;

template <class t>
void display(vector<t> &v){
    cout<<"bruuuhh"<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
        //cout<<v.at(i)<<" ";
    }cout<<endl;

}

int main(){

    // Ways to create a vector

    vector<int> vec1; // zero length vector
    vector<char> vec2(4);
    vector<char> vec3(vec2);
    vector<int> vec4(6,13);
    //display(vec1);

    //vec2.push_back('a');
    //display(vec2);

    //display(vec3);

    display(vec4);


    int num, size=3;
    // cout<<"Enter size: ";
    // cin>>size;
    // for(int i=0; i<size;i++){
    //     cout<<"Enter num to add: ";
    //     cin>>num;
    //     vec1.push_back(num);
    // }
    // //vec1.pop_back();
    // display(vec1);
    // vector<int> :: iterator uu = vec1.begin(); // for insertion
    // //vec1.insert(uu + 2,100,345);
    // //display(vec1);

    
    return 0;
}