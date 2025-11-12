//Single inheritance:

#include <iostream>
using namespace std;

class Person{
    protected:
    string name;
    int age;
};

class Derived: protected Person{
    private:
    int roll;
    public:
    void accept(){
        cout<<"Enter Name = ";
        cin>>name;
        cout<<"Enter Roll no. = ";
        cin>>roll;
        cout<<"Enter Age = ";
        cin>>age;
    }
    void display(){
        cout<<endl<<"Name = "<<name<<endl<<"Roll no. = "<<roll<<endl<<"Age = "<<age<<endl;
    }
};

int main(){
    Derived d1;
    d1.accept();
    d1.display();
    return 0;
}
