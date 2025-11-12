// WAP to swap 2 no. from diff class using friend fn:

#include <iostream>
using namespace std;

class two;

class one{
    private:
    public:
    int x;
    void accept(){
        cout<<"Enter a no. 1 = ";
        cin>>x;
    }
    void swap(two &n1);
    void disp(){
        cout<<"Before Swap 1 = "<<x<<endl;
    }
    void disp1(){
        cout<<"After Swap 1 = "<<x<<endl;
    }
};

class two{
    private:
    public:
    int y;
    void accept(){
        cout<<"Enter a no. 2 = ";
        cin>>y;
    }
    void swap(two &m1);
    void disp(){
        cout<<"Before Swap 1 = "<<y<<endl;
    }
    void disp1(){
        cout<<"After Swap 1 = "<<y<<endl;
    }
};

void swap(one &n,two &m){
    int t;
    t=n.x;
    n.x=m.y;
    m.y=t;
}

int main(){
    one n1;
    two m1;
    n1.accept();
    m1.accept();
    printf("\n");
    n1.disp();
    m1.disp();
    swap(n1,m1);
    printf("\n");
    n1.disp1();
    m1.disp1();
    return 0;
}