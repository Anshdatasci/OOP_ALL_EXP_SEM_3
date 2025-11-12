// Hybrid Inheritance Example

#include <iostream>
using namespace std;

class grandparent {
protected:
    string gp_name;
    int gp_age;
public:
    void accept() {
        cout << "Enter grandparent age & name = ";
        cin >> gp_age >> gp_name;
    }
    void display() {
        cout << "Grandparent name = " << gp_name << " & age = " << gp_age << endl;
    }
};

class drived1 : public virtual grandparent {
protected:
    string p1_name;
    int p1_age;
public:
    void Accept() {
        cout << "Enter parent1 name & age = ";
        cin >> p1_name >> p1_age;
    }
    void Display() {
        cout << "Parent1 name = " << p1_name << " & age = " << p1_age << endl;
    }
};

class derived2 : public virtual grandparent {
protected:
    string p2_name;
    int p2_age;
public:
    void acc() {
        cout << "Enter parent2 name & age = ";
        cin >> p2_name >> p2_age;
    }
    void display() {
        cout << "Parent2 name = " << p2_name << " & age = " << p2_age << endl;
    }
};

class child : protected drived1, protected derived2 {
private:
    string c_name;
    int c_age;
public:
    void input() {
        accept();   
        Accept();   
        acc();
        cout << "Enter child name & age = ";
        cin >> c_name >> c_age;
    }
    void show() {
        cout << "Child name = " << c_name << " & age = " << c_age << endl;
    }
    void disp() {
        grandparent::display();
        drived1::Display();
        derived2::display();
        child::show();
    }
};

int main() {
    child c;
    c.input();  
    c.disp();
    return 0;
}
