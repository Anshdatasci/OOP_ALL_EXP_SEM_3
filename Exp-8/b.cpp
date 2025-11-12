//

#include <iostream>
using namespace std;

class ILogin{
    public:
    string name,pass;
    void accept(){
        cout<<"Enter name and password = ";
        cin>>name>>pass;
    }
    virtual void dis(){
        cout<<endl<<"Name = "<<name<<endl<<"Pass word = "<<pass<<endl;
    }
};

class EmailLogin:virtual ILogin{
    public:
    string email;
    void accem(){
        cout<<"Enter Email = ";
        cin>>email;
    }
    virtual void disp(){
        cout<<"Email = "<<email<<endl;
    }
};

class MembershipLogin:virtual ILogin{
     public:
    string mid;
    void accem(){
        cout<<"Enter Member id = ";
        cin>>mid;
    }
    virtual void displ(){
        cout<<"Member id = "<<mid<<endl;
    }
};

class result: virtual ILogin,protected EmailLogin,protected MembershipLogin{
    public:
    void show(){
        ILogin::accept();
        EmailLogin::accem();
        MembershipLogin::accem();
        ILogin::dis();
        EmailLogin::disp();
        MembershipLogin::displ();
    }
};

int main(){
    result r;
    r.show();
    return 0;
}