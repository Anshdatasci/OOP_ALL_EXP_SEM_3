#include <iostream>
#include <stack>
using namespace std;

stack<int> s;

void push(){
    int push;
    cout<<"Enter value: ";
    cin>>push;
    s.push(push);
    cout<<push<<" is pushed..!\n";
}

void pop(){
    if (s.empty()) {
        cout << "Stack UnderFlow!\n";
        return;
    }
    cout<<s.top()<<"is popped\n";
    s.pop();
}

void display(){
    if (s.empty()) {
        cout << "Stack UnderFlow!\n";
        return;
    }
    cout<<"Stack Elements:\n";
    stack<int> temp=s;
    while(!temp.empty()){
        cout<<"<-"<<temp.top();
        temp.pop();
    }
    cout<<"<-OK....!\n";
}

int main(){
    int choice;
    while (true){
        cout<<"\n\n1.> Push\n2.>Pop\n3.>display\n4.>Exit\n";
        cout<<"Enter choice: ";cin>>choice;
        switch(choice){
            case 1:push();break;
            case 2:pop();break;
            case 3:display();break;
            case 4:cout<<"Exiting.......\n";exit(0);break;
            default:cout<<"Wrong choice";break;
        }
    }
    return 0;
}