// # Create an array in c++ :

#include <iostream>
using namespace std;

class Array{
    private:
    public:
    void Accept(){
        int arr[5];
        int n,i;
        cout<<"Enter the no. of array = ";
        cin>>n;
        for(i=0;i<n;i++){
            cout<<"Enetr array = ";
            cin>>arr[i];
        }
    }
    void Display(){

    }
};

int main(){
    Array A1;
    A1.Accept();
}