#include <iostream>
#include <queue>
using namespace std;

queue<int> q;

void enqueue(){
    int val;
    cout<<"Enter value: ";
    cin>>val;
    q.push(val);
    cout<<val<<" is enqueued!\n";
}

void dequeue(){
    if (q.empty()) {
        cout << "Queue UnderFlow!\n";
        return;
    }
    cout<<q.front()<<" is dequeued\n";
    q.pop();
}

void display(){
    if (q.empty()) {
        cout << "Queue UnderFlow!\n";
        return;
    }
    cout<<"queue Elements:\n";
    queue<int> temp=q;
     while(!temp.empty()){
        cout<<"<-"<<temp.front();
        temp.pop();
    }
    cout<<"<-OK....!\n";
}

int main(){
    int choice;
    while (true){
        cout<<"\n\n1.>Enqueue\n2.>Dequeue\n3.>display\n4.>Exit\n";
        cout<<"Enter choice: ";cin>>choice;
        switch(choice){
            case 1:enqueue();break;
            case 2:dequeue();break;
            case 3:display();break;
            case 4:cout<<"Exiting.......\n";exit(0);break;
            default:cout<<"Wrong choice";break;
        }
    }
    return 0;
}