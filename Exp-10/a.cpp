#include <iostream>
using namespace std;
template <class T>
T sumarray(T arr[],int n){
    int i;
    T sum=0;
    for(i=0;i<n;i++){
        sum=sum+arr[i];
    }
    return sum;
}

int main(){
    int n,f;
    cout<<"Enter no. of int & float value: ";
    cin>>n>>f;
    int integer[n];
    float floatarr[f];
    cout<<"Enter val for int:\n";
    for(int i=0;i<n;i++){
        cout<<"Enter value: ";
        cin>>integer[i];
    }
    cout<<"Enter val for float:\n";
    for(int i=0;i<f ;i++){
        cout<<"Enter value: ";
        cin>>floatarr[i];
    }
    cout<<"The sum of array = "<<sumarray<int>(integer, n)<<endl;
    cout<<"The sum of array = "<<sumarray<float>(floatarr, f)<<endl;
    return 0;
}