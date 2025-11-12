// WAP to swap 2 no.s from same class using obj as fn argument.white swap fn as member fn:

#include <iostream>
using namespace std;

class arg{
    private:
    public:
    int x,y,temp;
    void acc(){
        cout<<"Enter 2 no. = ";
        cin>>x>>y;
    }
    void disp1(){
        cout<<"Before Swap No. 1 = "<<x<<"\tNo. 2 = "<<y<<endl;
    }
    void disp2(){
        cout<<"After Swap No. 1 = "<<x<<"\tNo. 2 = "<<y<<endl;
    }
    void swap(){
        temp=x;
        x=y;
        y=temp;
    }
};


int main(){
    arg n1;
    n1.acc();
    n1.disp1();
    n1.swap();
    n1.disp2();
    return 0;
}