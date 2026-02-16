// << - Insertion operator
// >> - Extraction operator

#include<iostream>
using  namespace std;
int main(){
    // int n1,n2;
    
    // cout<<"Enter the value of n1";
    // cin>>n1;

    // cout<<"Enter the value of n2";
    // cin>>n2;
    // cout<<n1+n2<<endl;
    // cout<<"New line";

    cout<<"Arithmetic Operator";
    int n1=4,n2=5;
    cout<<"The value of n1 + n2 = "<<n1+n2<<endl;
    cout<<"The value of n1 - n2 = "<<n1-n2<<endl;
    cout<<"The value of n1 * n2 = "<<n1*n2<<endl;
    cout<<"The value of n1 / n2 = "<<n1/n2<<endl;
    cout<<"The value of n1 % n2 = "<<n1%n2<<endl;
    cout<<"The value of n1++ = "<<n1++<<endl;
    cout<<"The value of n1-- = "<<n1--<<endl;
    cout<<"The value of ++n1 = "<<++n1<<endl;
    cout<<"The value of --n1 = "<<--n1<<endl;
    cout<<endl;
    
    cout<<"Comparison Operator";
    cout<<"The value of n1<n2 is "<<(n1<n2)<<endl;
    cout<<"The value of n1>n2 is "<<(n1>n2)<<endl;
    cout<<"The value of n1==n2 is "<<(n1==n2)<<endl;
    cout<<"The value of n1!=n2 is "<<(n1!=n2)<<endl;
    cout<<"The value of n1<=n2 is "<<(n1<=n2)<<endl;
    cout<<"The value of n1>=n2 is "<<(n1>=n2)<<endl;

    cout<<endl;
    cout<<"Logical Operator";
    cout<<"(n1>=n2) && (n1==n2) is "<<((n1>n2)&&(n1==n2))<<endl;
    cout<<"(n1>=n2) || (n1==n2) is "<<((n1<n2)|| (n1==n2))<<endl;
    cout<<"!(n1>=n2)  is "<<!(n1>n2)<<endl;
    return 0;
}