#include<iostream>
using namespace std;

// ******** 1 ********

// class Y;
// class X{
//     int Data;
//     public:
//     void setValue(int a){
//         Data = a;
//     }
//     friend void add(X,Y);
// };

// class Y{
//     int Data2;
//     public:
//     void setValue(int a){
//         Data2 = a;
//     }
//     friend void add(X,Y);

// };

// void add(X a1,Y a2){
//     cout<<"The sum of a1 and a2 is "<<a1.Data + a2.Data2<<endl;
// }

class c2;
class c1{
    int a;
    public:
    void setValue(int val){
        a =  val;
    }

    void display(){
        cout<<a<<endl;
    }

    friend void Swapper(c1 &,c2 &);
};

class c2{
    int b;
    public:
    void setValue(int val){
        b =  val;
    }

    void display(){
        cout<<b<<endl;
    }
    friend void Swapper(c1 &,c2 &);

};

void Swapper(c1 & x,c2 & y){
    int temp = x.a;
    x.a = y.b;
    y.b = temp;
}

int main(){

    // X a;
    // Y b;

    // a.setValue(5);
    // b.setValue(6);
    // add(a,b);

    c1 num1;
    c2 num2;

    num1.setValue(6);
    num2.setValue(5);
    Swapper(num1,num2);
    cout<<"The value of num1 after swapping is ";
    num1.display();
    cout<<"The value of num2 after swapping is ";
    num2.display();
    return 0;
}