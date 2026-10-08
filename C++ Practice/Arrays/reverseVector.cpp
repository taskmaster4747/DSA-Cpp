#include<iostream>
#include<vector>
using namespace std;

void reverseVector(vector<int>& arr){

    int start = 0;
    int end = arr.size() - 1;

    while(start < end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main(){
vector<int> nums = {1, 2, 3, 4, 5};

cout<<"Before Reverse: ";
for(int val: nums){
    cout<<val<<" ";
}
cout<<"\n";

reverseVector(nums);

cout<<"After Reverse: ";
for(int val: nums){
    cout<<val<<" ";
}
cout<<"\n";

    return 0;
}