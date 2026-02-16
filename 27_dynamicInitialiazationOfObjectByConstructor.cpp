#include<iostream>
using namespace std;
class BankDeposit{
    int principal,year;
    float interestRate,ReturnValue;
    public:
    BankDeposit(){};
    BankDeposit(int p,int y,float r);
    BankDeposit(int p,int y,int r);

    void show(){
        cout<<"The Principal amount is "<<principal<<" for "<<year<<" years and the return value is "<<ReturnValue<<endl;
    }
};

BankDeposit :: BankDeposit(int p,int y,float r){
    principal = p;
    year = y;
    interestRate = r;
    ReturnValue = principal;
    for (int i = 0; i < year; i++)
    {
        ReturnValue = ReturnValue * (1+interestRate);
    }
    
}
BankDeposit :: BankDeposit(int p,int y,int r){
    principal = p;
    year = y;
    interestRate = float(r)/100;
    ReturnValue = principal;
    for (int i = 0; i < year; i++)
    {
        ReturnValue = ReturnValue * (1+interestRate);
    }
    
}

int main(){
    BankDeposit b1,b2,b3;
    int p,y,r;
    float R;
    cout<<"Enter p,y and r"<<endl;
    cin>>p>>y>>r;
    b1 = BankDeposit(p,y,r);
    b1.show();
    
    cout<<"Enter p,y and R(float)"<<endl;
    cin>>p>>y>>R;
    b2 = BankDeposit(p,y,R);
    b2.show();


    return 0;
}