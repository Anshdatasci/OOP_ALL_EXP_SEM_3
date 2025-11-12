// Hierarchical Inheritance:

#include <iostream>
using namespace std;

class employee{
    public:
    string id,name;
};

class manager:protected employee{
    private:
    string dept;
    public:
    void accept(){
        cout<<"Enter Employee Id, Name, Department = ";
        cin>>id>>name>>dept;
    }
    void display(){
        cout<<"Emp Id = "<<id<<endl<<"Emp Name = "<<name<<endl<<"Emp Dept = "<<dept<<endl;
    }
};

class developer:protected employee{
    private:
    string programming_language="Rust";
    public:
    void display(){
        cout<<"Progeamming Language = "<<programming_language<<endl;
    }
};

int main(){
    manager m1;
    developer d1;
    m1.accept();
    m1.display();
    d1.display();
    return 0;
}