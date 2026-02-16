#include<iostream>
using namespace std;

class complex;

class Calculator{
    public:
    int add(int a,int b){
        return (a+b);
    }

    int ComplexRealNumber(complex o1,complex o2);
    int ComplexImgNumber(complex o1,complex o2);
};
class complex{
    int a,b;
    public:
    void SetData(int x,int y){
        a = x;
        b = y;
    }

    // Individually making Calculator class function as friend
    // friend int Calculator :: ComplexRealNumber(complex o1,complex o2);
    // friend int Calculator :: ComplexImgNumber(complex o1, complex o2);

    // Making whole calculator class functions as friend
    friend class Calculator;

    void Display(){
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }    
};


int Calculator :: ComplexRealNumber(complex o1,complex o2){
    return (o1.a + o2.a);
}

int Calculator :: ComplexImgNumber(complex o1,complex o2){
    return (o1.b+o2.b);
}
int main(){
    complex c1,c2;
    c1.SetData(2,7);
    c1.Display();

    c2.SetData(9,3);
    c2.Display();

    Calculator c3;
    int res = c3.ComplexRealNumber(c1,c2);
    int res_img = c3.ComplexImgNumber(c1,c2);
    cout<<"The sum of Real number is "<<res<<endl;
    cout<<"The sum of Imaginary number is "<<res_img<<endl;
    return 0;
}