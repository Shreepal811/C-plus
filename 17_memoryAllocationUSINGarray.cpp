#include<iostream>
using namespace std;

class Shop{
    int ItemId[100];
    int ItemPrice[100];
    int counter;
    public:
    void initialization(){
        counter = 0;
    }
    void setPrize();
    void display();
};

void Shop :: setPrize(){
    cout<<"Input the id of your item no  "<<counter+1<<endl;
    cin>>ItemId[counter];
    
    cout<<"Input Prize of the item "<<endl;
    cin>>ItemPrice[counter];
    counter++;
}

void Shop :: display(){
    for (int i = 0; i < counter; i++)
    {
    cout<<"The price of item with Id "<<ItemId[i]<<" is "<<ItemPrice[i]<<endl;
        
    }
    
}

int main(){
    Shop dukaan;
    dukaan.initialization();
    dukaan.setPrize();
    dukaan.setPrize();
    dukaan.setPrize();
    dukaan.display();

    return 0;
}