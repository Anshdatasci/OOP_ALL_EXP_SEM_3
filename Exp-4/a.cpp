// WAP-create 2 classes-result1 & result 2 which stores the marks of students. Read the value of marks from bith the classes n computer the average of the results.

#include <iostream>
using namespace std;

class result1{
    private:
    public:
    int x;
    void Accept(){
    cout<<"Enter marks of student 1 = ";
    cin>>x;
    }
    void Disp(){
        cout<<"The marks of student 1 = "<<x<<endl;
    }
};

class result2{
    private:
    public:
    int y;
    void Accept(){
    cout<<"Enter marks of student 2 = ";
    cin>>y;
    }
    void Disp(){
        cout<<"The marks of student 2 = "<<y<<endl;
    }
};

int main(){
    result1 r1;
    result2 r2;
    r1.Accept();
    r2.Accept();
    r1.Disp();
    r2.Disp();
    int avg=(r1.x+r2.y)/2;
    cout<<"The average of marks of both the students = "<<avg<<"."<<endl;
    return 0;
}

