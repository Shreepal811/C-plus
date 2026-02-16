#include<iostream>
using namespace std;
int main(){
    float d = 34.4f;
    long double e = 34.4l;
    // by default the value of 34.4 is double if we want to convert into float we use 34.4f/34.4F

    // ************ BUILD IN DATA TYPES *******************

    cout<<"The value of 34.4 is "<<sizeof(34.4)<<endl;
    cout<<"The value of 34.4f is "<<sizeof(34.4f)<<endl;
    cout<<"The value of 34.4F is "<<sizeof(34.4F)<<endl;
    cout<<"The value of 34.4l is "<<sizeof(34.4l)<<endl;
    cout<<"The value of 34.4L is "<<sizeof(34.4L)<<endl;

    cout<<"The value of d is "<<d<<endl<<"The value of e is "<<e;

    // ************ REFERENCE VARIABLE *******************

    int x = 11;
    int & y = x;
    cout<<endl<<x<<endl;
    cout<<y<<endl;

    // ************ TYPECASTING *******************

    float  sum = 45.45;
    cout<<(int)sum<<endl;
    cout<<int(sum)<<endl;


    return 0;
}