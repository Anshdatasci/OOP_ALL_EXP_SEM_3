//Defualt

#include <iostream>
using namespace std;

class student{
    private:
    public:
    float per;
    string name;
    student(){
        per=94.5;
        name="Ansh";
    }
    void display(){
        cout<<"Name = "<<name<<" & percentage = "<<per<<"."<<endl;
    }
};
int main(){
    student s1;
    s1.display();
    return 0;
}