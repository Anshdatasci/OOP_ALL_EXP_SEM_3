// Access from private:

#include <iostream>
using namespace std;

class two;

class one{
    private:
    int x;
    public:
    void Acc(){
        cout<<"Enter first no. = ";
        cin>>x;
    }
    void Dis(){
        cout<<"The first no. = "<<x;
    }
    friend void sum(one &n,two &m);
};

class two{
    private:
    int y;
    public:
    void Acc1(){
        cout<<"Enter second no. = ";
        cin>>y;
    }
    void Dis1(){
        cout<<"The second no. = "<<y;
    }
    friend void sum(one &n,two &m);
};

void sum(one &n,two &m){
    int c;
    c=n.x+m.y;
    cout<<"The sum of "<<n.x<<" & "<<m.y<<" = "<<c<<" . "<<endl;
}

int main(){
    one n1;
    two m1;
    n1.Acc();
    m1.Acc1();
    cout<<endl;
    sum(n1,m1);
}