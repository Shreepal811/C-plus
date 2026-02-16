#include<iostream>
using namespace std;
int sum(int a,int b){
    cout<<"Using function with two argument"<<endl;
    return a+b;
}

int sum(int a,int b,int c){
    cout<<"Using function with three argument"<<endl;
    return a+b+c;
}

// Volume of cylinder
float volume(double r,int h){
    return (3.14 * r * r * h);
}

// Volume of cube
int volume(int a){
    return a*a*a;
}

// Volume of Ractangular
int volume(int l,int b,int h){
    return (l*b*h);
}
int main(){
    cout<<"The sum of 3,5 is "<<sum(3,5)<<endl;
    cout<<"The sum of 3,5,8 is "<<sum(3,5,2)<<endl;

    cout<<"The volume of cylinder of radius 3 and height 5 is "<<volume(3,5)<<endl;
    cout<<"The volume of cuboid of side 3 is "<<volume(3)<<endl;
    cout<<"The volume of ractangular of length 3 height 3 base 3 is  "<<volume(3,3,3)<<endl;

    return 0;
}