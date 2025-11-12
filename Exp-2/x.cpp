#include <iostream>
using namespace std;

class account{
    private:
    public:
    string name;
    int acc_no,bal;
    void accept(){
        cout<<"Enter Name, Account No. & Balance = ";
        cin>>name>>acc_no>>bal;
    }
    void display(){
        cout<<"Name = "<<name<<endl<<"Account No. = "<<acc_no<<endl<<"Balance = "<<bal<<endl;
    }
};

int main(){
    int n,i;
    cout<<"Enter No. of customers = ";
    cin>>n;
    account a[n];
    for(i=0;i<n;i++){
        a[i].accept();
    }
    cout<<endl;
    for(i=0;i<n;i++){
        if(a[i].bal>=100000){
            a[i].bal=a[i].bal+a[i].bal*0.2;
        }
    }
    for(i=0;i<n;i++){
        a[i].display();
    }
    return 0;
}