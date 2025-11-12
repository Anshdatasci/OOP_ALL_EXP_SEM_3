//Parameterized

#include <iostream>
using namespace std;

class student{
    private:
    public:
    float per;
    string name;
    student(float p,string n){
        per=p;
        name=n;
    }
    void display(){
        cout<<"Name = "<<name<<" & percentage = "<<per<<"."<<endl;
    }
};
int main(){
    student s1(93.5,"Ansh");
    s1.display();
    return 0;
}