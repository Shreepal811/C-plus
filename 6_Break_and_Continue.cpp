#include<iostream>
using namespace std;
int main(){
    for(int i=0;i<5;i++){
        if (i==3)
        {
            break;     // output - 0,1,2
        }
        cout<<i<<endl;
    }

    cout<<"\n Continue statement \n"; 
    for(int i=0;i<5;i++){
        if (i==3)
        {
            continue;     // output - 0,1,2,4
        }
        cout<<i<<endl;
    }

    return 0;
}