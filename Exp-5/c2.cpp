//Parameterized

#include <iostream>
using namespace std;

class college{
    private:
    public:
    int roll_no;
    string name;
    string course;
    college(int r,string n){
        roll_no=r;
        name=n;
        course="Computer Engineering";
    }
    
    void display(){
        cout<<"Name = "<<name<<" Roll no. = "<<roll_no<<" & Course = "<<course<<"."<<endl;
    }
};

int main(){
    college c1(52,"Ansh");
    college c2(54,"Soumya");
    c1.display();
    c2.display();
    return 0;
}