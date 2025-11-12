// Using class fn. :

#include <iostream>
#include <string.h>
using namespace std;
class student{
    private:
    public:
    int roll_no,prn;
    char name[20];
    void accept(){
        cout<<"\n";
        cout<<"Enter student name = ";
        cin>>name;
        cout<<"Enter roll no. = ";
        cin>>roll_no;
        cout<<"Enter PRN = ";
        cin>>prn;
    }
};
int main(){
    student s[20];
    int n,i;
    printf("Enter the no. of students = ");
    cin>>n;
    for(i=0;i<n;i++){
        s[i].accept();
    }
    printf("\n%s",s[2].prn);
    return 0;
}