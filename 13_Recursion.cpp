#include<iostream>
using namespace std;
int facto(int num){
    if(num==1 || num==0){
        return 1;
    }
    else{
        return num * facto(num-1);
    }
}

int fibo(int num){
    if(num<2){
        return 1;
    }
    return fibo(num-1) + fibo(num-2);
}

int main(){
    int number;
    // cout<<"Enter the number\n";
    // cin>>number;
    // cout<<facto(number)<<endl;
    cout<<"Enter the number\n";
    cin>>number;
    cout<<fibo(number)<<endl;
    return 0;
}