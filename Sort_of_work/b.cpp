// Swap the private no. :
#include <iostream>
using namespace std;
class num2;
class num1{
    private:
    int x;
    public:
    void Acc(){
        cout<<"Enter x no. = ";
        cin>>x;
    }
    void Dis(){
        cout<<"x no. before swap = "<<x<<endl;
    }
    void Dis1(){
        cout<<"x no. after swap = "<<x<<endl;
    }
    friend void swap(num1 &n,num2 &m);
};
class num2{
    private:
    int y;
    public:
    void Acc(){
        cout<<"Enter y no. = ";
        cin>>y;
    }
    void Dis(){
        cout<<"y no. before swap = "<<y<<endl;
    }
    void Dis1(){
        cout<<"y no. after swap = "<<y<<endl;
    }
    friend void swap(num1 &n,num2 &m);
};
void swap(num1 &n,num2 &m){
    int t=n.x;
    n.x=m.y;
    m.y=t;
}
int main(){
    num1 n;
    num2 m;
    n.Acc();
    m.Acc();
    cout<<endl;
    n.Dis();
    m.Dis();
    cout<<endl;
    swap(n,m);
    n.Dis1();
    m.Dis1();
}
