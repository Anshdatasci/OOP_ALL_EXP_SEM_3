// Using Switch Csae statement:

#include <iostream>
#include <string.h>
using namespace std;
int main(){
    int choice,a,b;
    cout<<"Enert a no. = ";
    cin>>a;
    cout<<"Enetr anoter no. = ";
    cin>>b;
    cout<<"1.Addition\n2.Substraction\n3.Multiplication\n4.Division";
    cout<<"Enetr choice = ";
    cin>>choice;

    switch(choice){
        case 1:
        cout<<a+b;
        break;

        case 2:
        cout<<a-b;
        break;

        case 3:
        cout<<a*b;
        break;

        case 4:
        cout<<a/b;
        break;
        
        default:
        cout<<"Wrong input.......";
    }
    return 0;
}