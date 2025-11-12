// Multiple Inheritance:

#include <iostream>
using namespace std;

class academic{
    public:
    int marks;
};

class sports{
    protected:
    int score;
};

class result: protected academic,protected sports{
    private:
    int total;
    public:
    void accept(){
        cout<<"Enter College marks = ";
        cin>>marks;
        cout<<"Enter sports score = ";
        cin>>score;
    }
    void cala(){
        total=marks+score;
    }
    void display(){
        cala();
        cout<<"The total marks = "<<total<<endl;
    }
};

int main(){
    result r1;
    r1.accept();
    r1.display();
    return 0;

}