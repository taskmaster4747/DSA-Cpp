#include<iostream>
#include<iomanip>

using namespace std;

int main(){

    int a = 3 , b = 67 , c = 1223;

    // ********** Without stream manipulator  ************
    printf("********** stream manipulator  ************ \n");

    cout<<"The value of a without setw is : "<<a<<endl;
    cout<<"The value of b without setw is : "<<b<<endl;
    cout<<"The value of c without setw is : "<<c<<endl;

    // ********** UISING stream manipulator ***********
    printf("********** UISING stream manipulator *********** \n");

    cout<<"The value of a using setw is : "<<setw(4)<<a<<endl;
    cout<<"The value of b using setw is : "<<setw(4)<<b<<endl;
    cout<<"The value of c using setw is : "<<setw(4)<<c<<endl;

    return 0;
}

/*In C++, setw(4) is a stream manipulator from the <iomanip> header that sets the 
minimum field width for the next input or output operation to 4 characters.
It is often used with std::cout (or std::cin) to align text or numbers in columns.*/