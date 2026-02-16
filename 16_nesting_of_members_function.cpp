#include<iostream>
#include<string>
using namespace std;
class Binary{
    private:
    void chk_binary();
    string s,dup;
    public:
    void read();
    void ones();
}Ban;

void Binary :: read(){
    cout<<"Enter the number"<<endl;
    cin>>s;
    dup = s;
}

void Binary :: chk_binary(){
    for (int i = 0; i < s.length(); i++)
    {
    if(s.at(i)!='0' && s.at(i)!='1'){
        cout<<"Invalid Binary number"<<endl;
        exit(0);
        // break;
    }
    }
}

void Binary :: ones(){
    chk_binary();  // nesting of members _function
    for (int i = 0; i < s.length(); i++)
    {
        if(s.at(i)=='0'){
            s.at(i) = '1';
        }
        else if(s.at(i)=='1'){
            s.at(i) = '0';
        }
    }
    cout<<"The ones complement of "<<dup<<" is "<<s<<endl;
    
}


int main(){
    Ban.read();
    // Ban.chk_binary(); // give error because chk_binary member function is defined in private.
    Ban.ones();
    return 0;
}