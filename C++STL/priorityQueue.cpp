#include<iostream>
#include<queue>
using namespace std;

int main(){

    priority_queue<int> q;

    q.push(10);
    q.push(4);
    q.push(6);
    q.push(2);
    q.push(9);

    while(!q.empty()){
        cout<<q.top()<<" ";
        q.pop();
    }
    cout<<endl;

    priority_queue<int, vector<int>, greater<int>> Q; //reverse order

    Q.push(6);
    Q.push(2);
    Q.push(10);
    Q.push(8);
    Q.push(3);

    while(!Q.empty()){
        cout<<Q.top()<<" ";
        Q.pop();
    }
    cout<<endl;

    return 0;
}