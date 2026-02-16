#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    // const int a = 56;
    // cout<<a<<endl;
    // a = 10;
    // cout<<a<<endl;

//  ************ MANIPULATORS *********************

    int a = 3,b=54,c=56655;
    cout<<"The value of a without setw is "<<a<<endl;
    cout<<"The value of b without setw is "<<b<<endl;
    cout<<"The value of c without setw is "<<c<<endl;

    cout<<"The value of a with setw is "<<setw(3)<<a<<endl;
    cout<<"The value of b with setw is "<<setw(3)<<b<<endl;
    cout<<"The value of c with setw is "<<setw(3)<<c<<endl;


    return 0;
}