#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vect; //0
    vect.push_back(4);
    vect.push_back(6); 
    vect.push_back(8);
     vect.push_back(10);
    vect.push_back(12); 
    vect.push_back(14);

    vect.emplace_back(6);

    vect.pop_back(); // it will removes last element

    cout<<"Vector size is : " <<vect.size()<<endl;
    cout<<"Vector capacity is : " <<vect.capacity()<<endl;

    for(int val : vect){
        cout << val <<endl;
    }

    cout<<"value at index 2 : "<< vect[2] << " or " << vect.at(2) <<endl;

    cout<<"front "<<vect.front() <<endl;  // it will prints first element of array
    cout<<"back "<<vect.back() <<endl; // it will prints last element of array
    
     vector<int> vect2 = {1, 2, 3, 4, 5};

    for(int val : vect2){
        cout<<val; 
        }

        cout<<endl;

    vector<int> vect3(3, 10);
    for(int val : vect3){
        cout<<val<<" ";
    }

    cout<<endl;

    vector<int> vect4(10, -1);
    for(int val : vect4){
        cout<<val<<" ";
    }

    cout<<endl;

    vector<int> vect5(vect4);
    for(int val : vect5){
        cout<<val<<" ";
    }

    cout<<endl;

    vector<int> vect6 = {1, 2, 3, 4, 5};
    vect6.erase(vect6.begin());
    for(int val : vect6){
        cout<<val<<" ";
        }

    cout<<endl;
    
    vector<int> vect7 = {1, 2, 3, 4, 5};
    vect7.erase(vect7.begin() + 2); // erase specific element from index in array  
    for(int val : vect7){ 
        cout<<val<<" ";
        }

    cout<<endl;
    
    vector<int> vect8 = {1, 2, 3, 4, 5};
    vect8.erase(vect8.begin() + 1, vect8.begin() + 3); // erase specific element from index in array  
    for(int val : vect8){ 
        cout<<val<<" ";
        }

    cout<<endl;

    vector<int> vect9 = {1, 2, 3, 4, 5};
    vect9.insert(vect9.begin() + 2, 100); // insert's specific value element in index of array
        for(int val : vect9){
            cout<<val<<" ";
        }

    vector<int> vector10 = {1, 2, 3, 4, 5};
    vector10.clear();
        for(int val : vector10){
            cout<<val<<" ";
        }
        cout<<endl;
        cout<<"size of vector10 is : "<< vector10.size() << endl;
        cout<<"capacity of vector10 is : "<< vector10.capacity() << endl;
        cout<<"is empty : "<< vector10.empty() << endl; 

        vector<int> vector11 = {1, 2, 3, 4, 5};

        cout<<"vec.begin : "<< *(vector11.begin()) <<endl;
        cout<<"vec.end : "<< *(vector11.end()) <<endl;

        vector<int> vector12 = {1, 2, 3, 4, 5};
        vector<int>::iterator it;

        for(it = vector12.begin(); it != vector12.end(); it++){
            cout<< *(it) <<" ";
        }
        cout<<endl;

        vector<int> vector14 = {1, 2, 3, 4, 5};
        for(vector<int>::iterator itr = vector14.begin(); itr != vector14.end(); itr++){
            cout<< *(itr) <<" ";
        }
        cout<<endl;


        vector<int> vector13 = {1, 2, 3, 4, 5};
        vector<int>::reverse_iterator re_it;

        for(re_it = vector13.rbegin(); re_it != vector13.rend(); re_it++){
            cout<< *(re_it) <<" ";
        }
        cout<<endl;

        vector<int> vector15 = {1, 2, 3, 4, 5};
        for( vector<int>::reverse_iterator re_itr = vector13.rbegin(); re_itr != vector13.rend(); re_itr++){
            cout<< *(re_itr) <<" ";
        }
        cout<<endl;

        vector<int> vector16 = {1, 2, 3, 4, 5};
        cout<<"Using auto ";
        for(auto iter = vector16.rbegin(); iter != vector16.rend(); iter++){
            cout<< *(iter) <<" ";
        }
        cout<<endl;

    return 0;
}