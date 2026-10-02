#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec;

    cout<<"Size = "<<vec.size()<<endl;

    vec.push_back(23);
    vec.push_back(35);
    vec.push_back(21);

    cout<<"After push_back size = "<<vec.size()<<endl;

    for(int val : vec){
        cout<<val<<endl;
    }


    cout<<"After pop_back"<<endl;

    vec.pop_back();   // it will pop back last value in vector(array)

    for(int val : vec){  //for each loop
        cout<<val<<endl;
    }


    return 0;
}
