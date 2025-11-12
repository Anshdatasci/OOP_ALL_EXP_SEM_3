// Find larger vol:

#include <iostream>
using namespace std;

class cube;

class box{
    private:
    int b;
    public:
    void Acc(){
        cout<<"Enter volume of box = ";
        cin>>b;
    }
    friend void larger(box &n,cube &m);
};

class cube{
    private:
    int c;
    public:
    void Acc(){
        cout<<"Enter volume of cube = ";
        cin>>c;
    }
    friend void larger(box &n,cube &m);
};

void larger(box &n,cube &m){
    int great;
    if(n.b>m.c){
        great=n.b;
        cout<<"Box has more volume. i.e = "<<great<<endl;
    }else if(m.c>n.b){
        great=m.c;
        cout<<"Cube has more volume. i.e = "<<great<<endl;
    }else{
        cout<<"Both are equal...";
    }
    return ;
}

int main(){
    box n;
    cube m;
    n.Acc();
    m.Acc();
    cout<<endl;
    larger(n,m);
    return 0;
}
