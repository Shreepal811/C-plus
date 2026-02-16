#include<iostream>
using namespace std;
// class Employee{
//     int id;
//     public:
//     void setId(){
//         cout<<"Enter the id of the Employee\n";
//         cin>>id;
//     }
//     void getId(){
//         cout<<"The id of this Employee is "<<id<<endl;
//     }
// };

class complex{
    int a;
    int b;
    public:
    void setData(int x,int y){
        a = x;
        b = y;
    }

    void SetBothData(complex a1,complex a2){
        a = a1.a + a2.a;
        b = a1.b + a2.b;
    }

    void Printout(){
        cout<<"The complex number is "<<a<<"+"<<b<<"i"<<endl;
    }
};
int main(){

    // *** FIRST METHOD ***
    // Employee shreepal,nikhil,kuldeep,vivek;
    // shreepal.setId();
    // shreepal.getId();
    // nikhil.setId();
    // nikhil.getId();
    // kuldeep.setId();
    // kuldeep.getId();
    // vivek.setId();
    // vivek.getId();

    // *** SECOND METHOD ***
    // Employee fb[4];
    // for (int i = 0; i < 4; i++)
    // {
    //     fb[i].setId();
    //     fb[i].getId();
    // }
    

//  ********** PASSING OBJECT AS ARGUMENT **************
    complex c1,c2,c3;
    c1.setData(1,2);
    c1.Printout();
 
    c2.setData(1,2);
    c2.Printout();
 
    c3.SetBothData(c1,c2);
    c3.Printout();
    
    return 0;
}