// Using class fn. :

#include <iostream>
#include <string.h>
using namespace std;
class book{
    private:
    public:
    int no_page,price;
    char name[20];
    void accept(){
        cout<<"\n";
        cout<<"Enter book name = ";
        cin>>name;
        cout<<"Enter no. of pages = ";
        cin>>no_page;
        cout<<"Enter price of book = ";
        cin>>price;
    }
};
int main(){
    book s[20];
    int n,i,great;
    char x[20];
    printf("Enter the no. of book = ");
    cin>>n;
    for(i=0;i<n;i++){
        s[i].accept();
    }
    great=s[0].price;
    for(i=0;i<n;i++){
        if(s[i].price>great){
            great=s[i].price;
    printf("\nThe book of name %s have greater price i.e %d",s[i].name,great);
        }
    }
    // printf("\n%s",s[i].name);
    return 0;
}