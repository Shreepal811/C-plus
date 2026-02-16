#include<iostream>
using namespace std;
int main(){
    cout<<"Enter your age \n";
    int age;
    cin>>age;
    switch (age)
    {
    case 18:
        cout<<"Your age is 18";
        break;
    
    case 20:
        cout<<"Your age is 20";
        break;
    
    case 22:
        cout<<"Your age is 22";
        break;
    
    default:
        cout<<"Incorrect age";  
        break;
    }
    return 0;
}