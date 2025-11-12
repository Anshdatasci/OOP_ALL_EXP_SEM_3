//WAP - Data Member - name & post with class staff :

#include <iostream>
using namespace std;

class staff{
    private:
    public:
    string name,post;
    void Accept(){
        cout<<"Enter the name & post = ";
        cin>>name>>post;
    }
};
int main(){
    staff s[5];
    int i,n;
    printf("Enetr the no. of person = ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        s[i].Accept();
    }
    for(i=0;i<n;i++){
        if(s[i].post=="HOD"){
            cout<<" "<<s[i].name<<" is an HOD\n";
        }
    }
    return 0;
}