#include<iostream>
using namespace std;
int main(){
    int a = 50;
    int *ptr = &a;
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a is "<<ptr<<endl;

    cout<<"The value of a is "<<a<<endl;
    cout<<"The value of a is "<<*ptr<<endl;

    // pointer to pointer
    int **c = &ptr;
    cout<<"The address of ptr is "<<&ptr<<endl;
    cout<<"The address of ptr is "<<c<<endl;

    cout<<"The value of ptr is "<<*ptr<<endl;
    cout<<"The value of ptr is "<<**c<<endl;

    return 0;
}