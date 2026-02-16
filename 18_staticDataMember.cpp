// Static variable is also called class variable.
// Static member function - is which can only access static variable can not access other
//                          variable,we can call this function without making any object of 
//                          that class like - Employee::getCount(); 
#include<iostream>
using namespace std;
class Employee{
    static int i;
    int id;
    public:
    void setId(){
        cout<<"Enter the id \n";
        cin>>id;
        i++;
    }

    void display(){
        cout<<"The id of this employee is "<<id<<" and this is employee no "<<i<<endl;
    }

    // ******** STATIC MEMBER FUNCTION *************
    static void getCount(){
     // cout<<"The id is "<<id; // This throws erros
        cout<<"The count is "<<i<<endl;
    }
};

int Employee :: i;
// int Employee :: i = 1000; // for initializing static variable

int main(){
    Employee shreepal,nikhil,kuldeep;

    shreepal.setId();
    shreepal.display();
    Employee::getCount();
    
    nikhil.setId();
    nikhil.display();
    Employee::getCount();
 
    kuldeep.setId();
    kuldeep.display();
    Employee::getCount();
 
    return 0;
}