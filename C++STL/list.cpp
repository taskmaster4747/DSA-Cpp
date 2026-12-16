#include<iostream>
#include<list>
using namespace std;

int main(){

    list<int> l;

    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(6);
    l.emplace_back(7);

    l.pop_back();
    l.pop_front();

    for(int val : l){
        cout<<val<<" ";
    }
    cout<<endl;

    list<int> L = {1, 2, 3, 4, 5};
    for(int val : L){
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;
}