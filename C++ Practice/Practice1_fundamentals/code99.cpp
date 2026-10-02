#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec;

    cout<<"Size = "<<vec.size()<<endl;
    vec.push_back(25);
    vec.push_back(35);
    vec.push_back(55);

    cout<<"After push back = "<<vec.size()<<endl;

    for(int val: vec){ //for each loop
        cout<<val<<endl;
    }

    return 0;
}