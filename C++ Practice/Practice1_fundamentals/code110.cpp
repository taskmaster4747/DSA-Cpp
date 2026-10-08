#include<iostream>
#include<climits>
using namespace std;

int main(){

    int n = 5;
    int arr[5] = {1, 2, 3, 4, 5};

    int maxSum = INT_MIN;
    for(int st = 0; st < n; st++){

        int currSum = 0;
        for(int end = st; end < n; end++){
            currSum += arr[end];

            //cout<<"currSum = "<<currSum;
        
            maxSum = max(currSum, maxSum);

           // cout<<" maxSum = "<<maxSum<<endl;
        }
    }

    cout<<"max subarray sum = "<<maxSum<<endl;

    return 0;
}


/*
INT_MAX → use when searching for a minimum
INT_MIN → use when searching for a maximum
*/