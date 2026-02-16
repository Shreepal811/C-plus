#include<iostream>
using namespace std;
class X{
    int a,b;
    public:
    void Display(){
        cout<<"The Complex number is "<<a<<" + "<<b<<"i"<<endl;
    }

    // Creating a Cunstructor
    //Constructor is a special member function with the same name as of the class 
    // It is used to initialize the objects of its class.
    // It is automatically invoked(called) whenever an object is created.
    X(void); // Constructor declaration 
};

X :: X(){ // ----> This is a default constructor as it takes no argument
    a = 5;
    b = 6;
    cout<<"This line is printed because the constructor automatically invoked when the object shreepal is created\n";
}

int main(){
    X shreepal;
    shreepal.Display();
    return 0;
}

/* ******** PROPERTIES OF CONSTRUCTOR ************
1. It should be declared in the public section of the class.
2. They are automatically invoked whenever the object is created.
3. They cannot return value and do not have a return type.
4. It can have default argument.
5. We cannot refer to their address.

*/