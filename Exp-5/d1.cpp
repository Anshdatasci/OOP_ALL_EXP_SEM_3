// Constructor overloading: Student with roll and name

#include <iostream>
#include <string>
using namespace std;

class Student{
	private:
	int roll;
	string name;
	public:
	Student(){
		roll = 0;
		name = "Unknown";
	}
	
	Student(int r){
		roll = r;
		name = "Unknown";
    }
	Student(string n){
		roll = 0;
		name = n;
	}
	Student(int r, string n){
		roll = r;
		name = n;
	}
	void show(){
		cout<<"Roll: "<<roll<<", Name: "<<name<<endl;
	}
};

int main(){
	Student s1;                 
	Student s2(101);            
	Student s3("Asha");        
	Student s4(202, "Rohan");  
	s1.show();
	s2.show();
	s3.show();
	s4.show();
	return 0;
}