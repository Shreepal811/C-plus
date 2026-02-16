#include<iostream>
using namespace std;
class Complex{
    int a,b,c;
    public:

    Complex(int x,int y=20,int z =30){
        a = x;
        b = y;
        c = z;
    }
   

    void display(){
        cout<<"The numbers is "<<a<<","<<b<<" and "<<c<<endl;
    }
};
int main(){
    class Complex o1(4);
    o1.display();   // 4,20 and 30
    class Complex o2(4,5);
    o2.display();   // 4,5 and 30
    Complex o3(4,5,7);
    o3.display();   // 4,5 and 7
    return 0;
}