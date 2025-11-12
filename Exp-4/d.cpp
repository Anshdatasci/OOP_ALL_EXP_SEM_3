// WAP to swap 2 no. from same class using fn:

#include <iostream>
using namespace std;

class arg{
    private:
    public:
    int x,y;
    void acc(){
        cout<<"Enter 2 no. = ";
        cin>>x>>y;
    }
    void disp1(){
        cout<<"Before Swap No. 1 = "<<x<<"\tNo. 2 = "<<y<<endl;
    }
    friend void swap(arg &n1);
    void disp2(){
        cout<<"After Swap No. 1 = "<<x<<"\tNo. 2 = "<<y<<endl;
    }
};

void swap(arg &nm){
        int temp=nm.x;
        nm.x=nm.y;
        nm.y=temp;
    }

int main(){

    arg n1;
    n1.acc();
    n1.disp1();
    swap(n1);
    n1.disp2();
    return 0;
}