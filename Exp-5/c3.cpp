// Copy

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
    college(college &c){
        roll_no=c.roll_no;
        name=c.name;
        course=c.course;
    }
    void display(){
        cout<<"Name = "<<name<<" Roll no. = "<<roll_no<<" & Course = "<<course<<"."<<endl;
    }
};

int main(){
    college c1(52,"Ansh");
    college c2(60,"Maitreyee");
    college x1(c1);
    college x2(c2);
    x1.display();
    x2.display();
    return 0;
}