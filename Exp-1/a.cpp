#include <iostream>
using namespace std;

class num {
public:
    int a = 4, b = 5, c;
    
    void add() {
        c = a + b;
        cout << "Addition = " << c;
    }
};

int main() {
    num n1;
    n1.add();

    return 0;
}
  