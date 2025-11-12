//Copy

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
    student(student &s1){
        per=s1.per;
        name=s1.name;
    }
    void display(){
        cout<<"Name = "<<name<<" & percentage = "<<per<<"."<<endl;
    }
};
int main(){
    student s1(93.5,"Ansh");
    student s2(s1);
    s1.display();
    s2.display();
    return 0;
}