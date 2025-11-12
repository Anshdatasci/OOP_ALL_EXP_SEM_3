// To convert Hours, minute, seconds into total seconds:

#include <iostream>
using namespace std;

class Time{
    private:
    int hours,minutes,seconds;
    int total;
    public:
    void accept(){
        cout<<"Enter time in hours, minutes & seconds = ";
        cin>>hours>>minutes>>seconds;
        total=((hours*3600)+(minutes*60)+seconds);
        cout<<"The time in total seconds = "<<total;
    }
};

int main(){
    Time t1;
    t1.accept();
}


