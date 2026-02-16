#include<iostream>
using namespace std;

// function prototype
// type function-name(argument);
int sum(int ,int);

int main(){
    int n1,n2;
    cout<<"Enter first number\n";
    cin>>n1;
    cout<<"Enter first number\n";
    cin>>n2;
    cout<<"The sum  is "<<sum(n1,n2);

    return 0;
}

int sum(int a , int b){
    return  a + b;
}