//Hybrid inheritance:

#include <iostream>
using namespace std;

class person{
    protected:
    string name;
    int age;
};

class sports{
    public:
    int score;
    void acc(){
    cout<<"Enter sport score = ";
    cin>>score;
    }
};

class acadamic{
    public:
    int marks;
    void acce(){
    cout<<"Enter marks of student = ";
    cin>>marks;
    }
};

class student: protected person{
    public:
    void accept(){
        cout<<"Enter age n name of student = ";
        cin>>age>>name;
    }
};

class result: protected sports, protected student,protected acadamic{
    public:
    int total;
    void disp(){
        student::accept();
        acadamic::acce();
        sports::acc();
    }
    void cal(){
        total=marks+score;
        cout<<endl<<"Total marks of student = "<<total<<endl;
    }
};

int main(){
    result r1;
    r1.disp();
    r1.cal();
    return 0;
}
