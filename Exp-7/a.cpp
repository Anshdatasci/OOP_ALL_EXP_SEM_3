//Fn Overloading:

#include <iostream>
using namespace std;

class area{
    private:
    int a;
    public:
    void areaa(int q,int x){
        a=(q*x)/2;
        cout<<"The area of lab = "<<a<<endl;
    }
    void areaa(int x){
        a=x*x;
        cout<<"The area of square = "<<a<<endl;
    }
};

int main(){
    area a1;
    a1.areaa(12,34);
    a1.areaa(12);
    return 0;
}