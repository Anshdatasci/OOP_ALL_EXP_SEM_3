//Virtual base class:

#include <iostream>
using namespace std;

class college{
    protected:
    int id;
    string name;
};

class test: virtual protected college{
    public:
    int per;
    void acce(){
        cout<<endl<<"Enter student id n name = ";
        cin>>id>>name;
    }
    void accep(){
        cout<<endl<<"Enter student marks = ";
        cin>>per;
    }
};

class sports: virtual protected college{
    public:
    char grade;
    void accept(){
        cout<<endl<<"Enter grade = ";
        cin>>grade;
    }
};

class result: protected test,protected sports{
    public:
    void disp(){
        test::acce();
        test::accep();
        sports::accept();
    }
};

int main(){
    result r;
    r.disp();
    return 0;
}
