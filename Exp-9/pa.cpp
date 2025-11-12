#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream fout("NewFile.txt");

    fout<<"This is my first file...."<<endl;
    fout<<"Learning FileOperating System"<<endl;
    fout<<"Gonna learn in sem 4...."<<endl;

    fout.close();
    cout<<"Written data successfully......."<<endl;

    
    return 0;
}