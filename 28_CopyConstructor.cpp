#include<iostream>
using namespace std;
class Number{
    int a;
    public:
    Number(){
        a = 0;
    };

    Number(int x){
        a = x;
    }

    // When no copy constructor is found , compiler supplies its own copy constructor
    Number(Number &obj){
        cout<<"The copy constructor is invoked!!"<<endl;
        a = obj.a;
    }

    void show(){
        cout<<"The value of a is "<<a<<endl;
    }

};
int main(){
    Number x,y,z(45),z3,z4(z);
    x.show();
    y.show();
    z.show();

    Number z2(z);   // copy constructor is invoked
    z2.show();

    z3 = z;
    z3.show();      // copy constructor not invoked

    z4.show();      // copy constructor not invoked compiler supplies its own copy constructor

    return 0;
}