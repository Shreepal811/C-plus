#include<iostream>
using namespace std;

// typedef struct employee{
//     int id;
//     char fav_char;
//     float marks;

// }ep;

union money{
    int rich;
    char fav_char;
    float pounds;
};

int main(){

//   ************ STRUCTURE **********************

    // struct employee shreepal;
    // ep shreepal;
    // shreepal.id = 56;
    // shreepal.fav_char = 'c';
    // shreepal.marks = 99.23;
    // cout<<shreepal.id<<endl;
    // cout<<shreepal.fav_char<<endl;
    // cout<<shreepal.marks<<endl;

//   ************ UNION **********************

    union money m1;
    m1.rich = 45;
    m1.fav_char = 'k';
    cout<<m1.rich<<endl;

    enum Meal{breakfast,lunch,dinner};
    cout<<breakfast<<endl;
    cout<<lunch<<endl;
    cout<<dinner<<endl;
    // cout<<Meal<<endl; // Give error
    return 0;
}