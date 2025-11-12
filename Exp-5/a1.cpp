//Parameterized

#include <iostream>
using namespace std;

class sum{
    private:
    public:
    int n,i,add=0;
    sum(int num){
        n=num;
        add=n*(n+1)/2;
    }
    void display(){
        cout<<"The sum of no. "<<n<<" = "<<add<<"."<<endl;
    }
};
int main(){
    sum s1(5);
    s1.display();
    return 0;
}
