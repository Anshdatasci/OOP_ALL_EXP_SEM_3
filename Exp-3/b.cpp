// WAP Class Student, Data member roll_no, percent. Accept & Display using this pointer for 1 objert.

#include <iostream>
using namespace std;

class Student{
    public:
    int roll_no;
    float percent;
    
    void Accept(){
        cout<<"Enert Roll no. & percentage = ";
        cin>>this->roll_no>>this->percent;
    }
    void Dispplay(){
        this->Accept();
        cout<<"Roll No. = "<<this->roll_no;
        cout<<"Percentage = "<<this->percent;
    }
};
int main(){
    Student s1;
    
    s1.Dispplay();
    return 0;
}