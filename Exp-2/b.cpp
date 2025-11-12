//WAP - Data Member - Acc no. & Bal with Class Account:

#include <iostream>
using namespace std;

class Account{
    private:
    public:
    int acc_no,bal;
    string name;
    void Accept(){
        cout<<"Enter the name, acc_no. & bal = ";
        cin>>name>>acc_no>>bal;
    }
};
int main(){
    int i,n;
    printf("Enetr the no. of person = ");
    scanf("%d",&n);
    Account a[n];
    for(i=0;i<n;i++){
        a[i].Accept();
    }
    for(i=0;i<n;i++){
        if(a[i].bal>=5000){
            a[i].bal=a[i].bal+a[i].bal*0.1;
        }
    }
    for(i=0;i<n;i++){
        cout<<"\ncustomer name :"<<a[i].name;
       cout<<"\naccount number:"<<a[i].acc_no;
       cout<<"\nbalance after interest:"<<a[i].bal;
       cout<<endl;
    }
    return 0;
}