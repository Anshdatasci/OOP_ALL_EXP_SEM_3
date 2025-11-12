//Defult

#include <iostream>
using namespace std;

class college{
    private:
    public:
    int roll_no;
    string name;
    string course;
    college(){
        course="Computer Engineering";
    }
    void accept(){
        cout<<"Enter Name = ";
        cin>>name;
        cout<<"Enter Roll no. = ";
        cin>>roll_no;
    }
    void display(){
        cout<<"Name = "<<name<<" Roll no. = "<<roll_no<<" & Course = "<<course<<"."<<endl;
    }
};

int main(){
    college c1,c2;
    cout<<"Enter the details for student 1:"<<endl;
    c1.accept();
    cout<<"Enter the details for student 2:"<<endl;
    c2.accept();
    c1.display();
    c2.display();
    return 0;
}