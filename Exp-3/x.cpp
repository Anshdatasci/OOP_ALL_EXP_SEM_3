#include <iostream>
using namespace std;

class book{
    private:
    public:
    class student{
        private:
        public:
        string name;
        int roll;
        void accept(){
            cout<<"Enter name & roll no. = ";
            cin>>name>>roll;
        }
        void display(){
            cout<<"Name = "<<name<<endl<<"Roll No. = "<<roll<<endl;
    };
    };
};

int main(){
    book::student a;
    a.accept();
    a.display();
    return 0;
}