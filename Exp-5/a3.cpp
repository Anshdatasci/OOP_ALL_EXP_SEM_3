//Copy

#include <iostream>
using namespace std;

class sum{
    private:
    public:
    int i,n,add=0;
    sum(int num){
        n=num;
        add=n*(n+1)/2;
    }
    sum(sum &s1){
        n=s1.n;
        add=s1.add;
    }
    void display(){
        cout<<"The sum of no. "<<n<<" = "<<add<<"."<<endl;
    }
};

int main(){
    sum s1(10);
    sum s2(s1);
    s1.display();
    s2.display();
    return 0;
} 