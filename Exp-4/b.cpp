// WAP to find the greatest among 2 no. from 2 diff classes using frnd fn:

#include <iostream>
using namespace std;

class num2;

class num1{
    private:
    public:
    int x;
    void Acc(){
        cout<<"Enter first no. = ";
        cin>>x;
    }
    friend void greatest(num1 n1,num2 n2);
};

class num2{
    private:
    public:
    int y;
    void Acc(){
        cout<<"Enter second no. = ";
        cin>>y;
    }
    friend void greatest(num1 n1,num2 n2);
};

void greatest(num1 n1,num2 n2){
    int max;
    if(n1.x>n2.y){
        max=n1.x;
        cout<<n1.x<<" is greater then "<<n2.y;
    }else{
        max=n2.y;
        cout<<n2.y<<" is greater then "<<n1.x;

    }
};

int main(){
    num1 n1;
    num2 n2;
    n1.Acc();
    n2.Acc();
    greatest(n1,n2);
    return 0;
}