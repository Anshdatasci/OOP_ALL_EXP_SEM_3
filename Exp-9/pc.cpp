#include <iostream>
#include <fstream>
using namespace std;

int main(){
    fstream file;
    file.open("NewFile.txt",ios::out);
    file<<"The is a new line in Newfile.txt"<<endl;
    file<<"And this is seconde line inserted in NewFile.txt"<<endl;
    file.close();

    file.open("NewFile.txt",ios::in);
    string line;
    while(getline(file, line)){
        cout<<line<<endl;
    }
    file.close();
    cout<<"program initiated successfully.......\n";

    return 0; 
}