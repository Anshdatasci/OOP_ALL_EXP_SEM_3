//Defult

#include <iostream>
using namespace std;

class sum{
    private:
    public:
    int n,i,add=0;
    sum(){
        n=5;
        add=n*(n+1)/2;
    }
    void display(){
        cout<<"The sum of no. "<<n<<" = "<<add<<"."<<endl;
    }
};
int main(){
    sum s1;
    s1.display();
    return 0;
}
