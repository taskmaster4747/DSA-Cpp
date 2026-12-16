#include<iostream>
#include<deque>
using namespace std;

int main(){

    deque<int> Q = {1, 2, 3, 4, 5};
    for(int val : Q){
        cout<<val<<" ";
    }
    cout<<endl;

    deque<int> q;

    q.emplace_back(2);
    q.emplace_back(3);

    q.emplace_front(1);

    q.pop_back();

    for(int val : q){
        cout<<val<<" ";
    }
    cout<<endl;

    cout<<Q[3];

    return 0;
}