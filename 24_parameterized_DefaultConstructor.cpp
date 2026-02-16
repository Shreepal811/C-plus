#include<iostream>
#include<cmath>
using namespace std;

// Example first of parameterized constructor
/*
class X{
    int a,b;
    public:
    void Display(){
        cout<<"The Complex number is "<<a<<" + "<<b<<"i"<<endl;
    }

    X(int x,int y);
};

X :: X(int x,int y){ // ----> This is a parameterized constructor as it takes 2 argument
    a = x;
    b = y;
}
*/

// Second Example of parameterized constructor
class Point{
    int p1, p2;
    public:

    friend double Distance(Point p,Point q);
    Point(int a,int b);
    void Display(){
        cout<<"The Points is ("<<p1<<","<<p2<<")"<<endl;
    }
};

Point :: Point(int a,int b){
    p1 = a; 
    p2 = b;
}

double Distance(Point p,Point q){
    return sqrt(abs((p.p1-q.p1)*(p.p1-q.p1)+(p.p2-q.p2)*(p.p2-q.p2)));
}

int main(){
    // ******* Implicit Call ********  
    // X shreepal(5,7);
    // shreepal.Display();

    // ******* Explicit Call ********  
    // X nikhil = X(65,5);
    // nikhil.Display();

    Point cord1(0,1);
    Point cord2(0,6);
    cord1.Display();
    cord2.Display();
    cout<<"The distance is "<<Distance(cord1,cord2);
    return 0;

}
