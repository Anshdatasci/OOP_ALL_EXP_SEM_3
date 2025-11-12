// WAP to demonstrate the use of nested class:

#include <iostream>
using namespace std;

class demo{
    public:
    class demo2{
        public:
        int roll_no;
        string name;
        void Accept(){
           cout<<"enter the name of the student"<<endl;
            cin>>name;
            cout<<"ener the roll no of the student"<<endl;
            cin>>roll_no;
        }
        void Display(){
            cout<<"\nName = "<<name<<"\t roll no. = "<<roll_no<<endl;
        }
    };
};
int main(){
    //t n,i;
    // cout<<"Enter the no. of person = ";
    // cin>>n;
    demo::demo2 s1;
    // for(i=0;i<n;i++){
       s1.Accept();
        s1.Display();
        return 0;
    //}
}