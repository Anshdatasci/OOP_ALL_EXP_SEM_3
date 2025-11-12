#include <iostream>
using namespace std;

class niga{
    private:
    public:
    int a;
    void acc(){
        cout<<"Enter val for '++' = ";
        cin>>a;   
    }
    void operator ++(){
        a=++a;
    }
    void disp(){
        cout<<"Val after Addition = "<<a<<endl;
    }
};

int main(){
    niga a;
    a.acc();
    ++a;
    a.disp();
    return 0;
}