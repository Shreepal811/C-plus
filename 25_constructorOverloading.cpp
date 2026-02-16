#include<iostream>
using namespace std;
class Complex{
    int a,b;
    public:

    Complex(){
        a = 0;
        b = 0;
    }
    Complex(int x,int y){
        a = x;
        b = y;
    }

    Complex(int x){
        a = x;
        b = 0;
    }

    void display(){
        cout<<"The number is "<<a<<" + "<<b<<"i"<<endl;
    }
};
int main(){
    class Complex o1(4,6);
    o1.display();
    
    class Complex o2(4);
    o2.display();

    class Complex o3;
    o3.display();

    return 0;
}