//Concate to string:

#include <string>
#include <iostream>
using namespace std;

class concate{
    private:
    string a="qwe",b="rty",result;
    public:
    void disp(){
        cout<<"Two string after concate  = "<<a<<endl;
    }
    void operator +(){
        a=a+b;
    }
};
 int main(){
    concate c;
    +c;
    c.disp();
    return 0;
 }