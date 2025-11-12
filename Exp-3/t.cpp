#include <iostream>
using namespace std;
class demo{
    public:
    class demo2{
        public:
        int rollno;
        char name[50];
        void accept(){
            cout<<"enter the name of the student"<<endl;
            cin>>name;
            cout<<"enter the roll no of the student"<<endl;
            cin>>rollno;
        }
        void display(){
            cout<<"the name of the student"<<name<<endl;
            cout<<" the roll no of the student"<<rollno<<endl;
        }

    };
};
int main(){
    demo::demo2 student;
    student.accept();
    student.display();
}