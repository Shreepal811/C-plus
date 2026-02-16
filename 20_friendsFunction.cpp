#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    void SetData(int x,int y){
        a = x;
        b = y;
    }

    friend complex sumComplex(complex a1,complex a2);

    void Display(){
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }
    
};

complex sumComplex(complex a1,complex a2){
        complex a3;
        a3.SetData((a1.a+a2.a),(a1.b + a2.b ));
        return a3;
    }

int main(){
    complex c1,c2,sum;
    c1.SetData(2,3);
    c1.Display();
    c2.SetData(2,4);
    c2.Display();
    sum = sumComplex(c1,c2);
    sum.Display();
    return 0;
}

/*  ******* PROPERTIES OF FRIEND FUNCTION ********
1.Not in the scope of the class
2.since it is not in the scope of class,it cannot called from the object of 
  that class . c1.sumComplex() == invalid
3.Can be invoked without the help of any object
4.Usually contains object as arguments.
5.Can be declared inside public or private section of the class.
6.It cannot access the members directly by their names and need object_name.member_name
  to access any member.
*/