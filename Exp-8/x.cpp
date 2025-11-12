#include <iostream>
using namespace std;

class A{
    public:
    virtual void show(){
        cout<<"Content of base class"<<endl;
    }
};

class B:public A{
    public:
    void show(){
        cout<<"Content of derived class"<<endl;
    }
};

int main(){
    A b,*bptr;
    B d;
    bptr =&b;
    bptr->show();
    bptr=&d;
    bptr->show();
    return 0;
}