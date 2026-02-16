#include<iostream>
using namespace std;

// By call by reference
int swaper_ref(int*a,int*b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// By reference variable
int swaper_ref_var(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int num1 = 5,num2 = 10;
    cout<<"The value of num1 is "<<num1<<" and num2 is "<<num2<<endl;
    swaper_ref(&num1,&num2);
    cout<<"The value of num1 is "<<num1<<" and num2 is "<<num2<<endl;

    int num3 = 50,num4 = 100;
    cout<<"The value of num3 is "<<num3<<" and num4 is "<<num4<<endl;
    swaper_ref_var(num3,num4);
    cout<<"The value of num3 is "<<num3<<" and num4 is "<<num4<<endl;

    

    return 0;
}