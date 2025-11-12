#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream file1("First.txt");
    file1<<"This is data 1...."<<endl<<"This is data 2...."<<endl<<"This is data 3...."<<endl;
    file1.close();

    ofstream file2("Second.txt");
    file2<<"This is data 4...."<<endl<<"This is data 5...."<<endl<<"This is data 6...."<<endl;
    file2.close();

    string line;

    ifstream read1("First.txt");
    while(getline(read1, line)){
        cout<<line<<endl;
    }
    file1.close();

    ifstream read2("Second.txt");
    while(getline(read2, line)){
        cout<<line<<endl;
    }
    file2.close();

    cout<<"\n====Combined====\n";
    ifstream in1("First.txt");
    ifstream in2("Second.txt");
    ofstream outcombined("Combined.txt");

    while(getline(in1,line)){
        outcombined<<line<<endl;
    }
    while(getline(in2,line)){
        outcombined<<line<<endl;
    }
    in1.close();
    in2.close();
    outcombined.close();

    ifstream readnew("Combined.txt");
    while(getline(readnew, line)){
        cout<<line<<endl;
    }
    readnew.close();

    cout<<"====Program Executed Successfully====\n";
    return 0;
}