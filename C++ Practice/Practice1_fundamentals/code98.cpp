#include<iostream>
#include<vector>

using namespace std;

int main(){

    vector<int> vec = {1, 2, 3};
    vector<int> arr(5,3); // its like a for each loop

    cout<<vec[0]<<"\n";
    //cout<<arr[0];

    for(int i : arr){
        cout<<i<<endl;
    }

    printf("Prints Char \n");
    vector<char> ch = {'B', 'C', 'D', 'E', 'F'};
    cout<<"Size = "<<ch.size()<<endl;

    for(char value : ch){  //for each loop
        cout<<value<<endl;
    }

    return 0;
}