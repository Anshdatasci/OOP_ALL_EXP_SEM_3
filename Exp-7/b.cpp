// Fn overloading:

#include <iostream>
using namespace std;

class sum{
    private:
    public:
    void sums(float a,float b,float c,float d,float e){
        float x=a+b+c+d+e;
        cout<<"The sum of 5 float value = "<<x<<endl;
    }
    void sums(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j){
        int x=a+b+c+d+e+f+g+h+i+j;
        cout<<"The sum of 10 int value = "<<x<<endl;
    }
};

int main(){
    sum s;
    s.sums(1.1,1.2,1.3,1.4,1.5);
    s.sums(1,2,3,4,5,6,7,8,9,10);
    return 0;
}