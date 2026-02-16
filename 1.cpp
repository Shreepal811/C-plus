// :: - scope resolution operator

#include<iostream>
using namespace std;
int n = 100;
int main(){
   int n = 56;
   float marks = 43.54;
   char fav_char = 's';
   bool is_true = false;
   cout<<n;
   cout<<::n;
// std::cout<<n;

    cout<<"\n"<<marks;
    cout<<"\n"<<fav_char;   
    cout<<"\n"<<is_true;   
}