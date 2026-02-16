#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,22,33,44};
    cout<<"The value at arr[0] is "<<arr[0]<<endl;
    cout<<"The value at arr[1] is "<<arr[1]<<endl;
    cout<<"The value at arr[2] is "<<arr[2]<<endl;
    cout<<"The value at arr[3] is "<<arr[3]<<endl;

    int *ptr = arr;
    cout<<"The value at arr[0] is "<<*ptr<<endl;
    cout<<"The value at arr[1] is "<<*(ptr+1)<<endl;
    cout<<"The value at arr[2] is "<<*(ptr+2)<<endl;
    cout<<"The value at arr[3] is "<<*(ptr+3)<<endl;
    
    return 0;
}