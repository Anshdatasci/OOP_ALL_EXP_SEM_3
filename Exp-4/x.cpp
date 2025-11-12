#include <iostream>
using namespace std;

class student{
    protected:
    int roll;
    string name;
};

class marks{
    protected:
    int marks;
    string grade;
};

class result: protected student,protected marks{
    private:
    int avg;
    public:
    void accept(){
        cout<<"Enter student name,roll no.,marks & grade = ";
        cin>>name>>roll>>marks>>grade;
    }
    void disp(){
        avg=marks;
        cout<<"avg = "<<avg;
    }
};

int main(){
    result r;
    r.accept();
    r.disp();
    return 0;
}