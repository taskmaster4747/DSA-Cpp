#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;

int main(){

    unordered_set<int> s;  // it will also prints duplicate elements but in unordered set

    s.insert(1);
    s.insert(2);
    s.insert(7);
    s.insert(8);
    s.insert(5);
    s.insert(9);
    s.insert(4);

    s.insert(1);
    s.insert(2);

    for(auto val : s){
        cout<<val<<endl;
    } 

    return 0;
}

//  insert, emplace
//  count
//  erase
// find
// size, empty, erase