// Multi level inheritance:

#include <iostream>
using namespace std;

class vehicle{
    public:
    string brand,model;
};

class car:public vehicle{
    public:
    string attribute;
};

class ecar:protected car{
    private:
    string battry_capacity;
    public:
    void accept(){
        cout<<"Enter Brand = ";
        cin>>brand;
        cout<<"Enter car type = ";
        cin>>attribute;
        cout<<"Enter Model = ";
        cin>>model;
        cout<<"Enter Battry_Capacity = ";
        cin>>battry_capacity;
    }
    void display(){
        cout<<endl<<"Car Brand = "<<brand<<endl<<"Car Type = "<<attribute<<endl<<"Car Model = "<<model<<endl<<"Car Battry Capacity = "<<battry_capacity<<endl;
    }
};

int main(){
    ecar e1;
    e1.accept();
    e1.display();
    return 0;
}
