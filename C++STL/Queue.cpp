#include<iostream>
#include<queue>
using namespace std;

int main(){

    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);

    while(!q.empty()){
        cout<<q.front()<<endl;
        q.pop();
    }

    queue<int> Q;

    Q.push(1);
    Q.push(2);
    Q.push(3);

    queue<int> Q2;
    Q2.swap(Q);

    cout<<"Size of Q is : "<<Q.size()<<endl;
    cout<<"Size of Q2 is : "<<Q2.size()<<endl;

    while(!Q2.empty()){
        cout<<Q2.front()<<endl;
        Q2.pop();
    }

     cout<<"Size of Q2 after pop is : "<<Q2.size()<<endl;

    return 0;
}