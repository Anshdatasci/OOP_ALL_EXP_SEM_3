// To Accept & Display Name & Population of a City:

#include <iostream>
using namespace std;

class City{
    private:
    string name[5];
    int pop[5];
    int n,i;
    public:
    int great;
    void Accept(){
        cout<<"Enter the no. of city = ";
        cin>>n;
        for(i=0;i<n;i++){
        cout<<"Enter the city name & population = ";
        cin>>name[i]>>pop[i];
        }
    }
    void Display(){
        for(i=0;i<n;i++){
            cout<<"\nCity = "<<name[i]<<" Popullation = "<<pop[i];
        }
    }
    void Comp(){
         great=pop[0];
        for(i=0;i<n;i++){
            if(pop[i]>great){
                great=pop[i];
                cout<<"\nThe city with greater pop = "<<name[i];
                break;
            }
        }
    }
};

int main(){
    City C1;
    C1.Accept();
    C1.Display();
    C1.Comp();

}