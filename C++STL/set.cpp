#include<iostream>
#include<set>
using namespace std;

int main(){

    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(7);
    s.insert(8);
    s.insert(5);
    s.insert(9);
    s.insert(4);


    // duplicate set
    s.insert(1);
    s.insert(2);

    cout<<*s.begin()<<endl;

    for(auto val : s){
        cout<<val<<endl;
    } 

    cout<<endl;

    cout<<s.size()<<endl;  // it will be 6 cuz set ignore's ducplicate set

    cout<< " lower bound : " << *(s.lower_bound(4)) <<endl;
    cout<< " upper bound : " << *(s.upper_bound(4)) <<endl;

    return 0;
}

//  insert, emplace
//  count
//  erase
// find
// size, empty, erase