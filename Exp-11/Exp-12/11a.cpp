#include <iostream>
#include <vector>
#include <cctype>
using namespace std;

int main() {
    vector<char> v(5);
    unsigned int i;

    cout << "size = " << v.size() << endl;
    for (i = 0; i < v.size(); i++)
        v[i] = 'a' + i;

    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << "\n\n";

    cout << "Expand vectors...\n";
    for (i = 0; i < v.size(); i++)
        v.push_back('a' + i + 10);
    cout << "size now = " << v.size() << endl;
    cout << "current contents:\n";
    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << "\n\n";

    for (i = 0; i < v.size(); i++)
        v[i] = toupper(v[i]);

    cout << "Modify contents:\n";
    for (i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << "\n\n";

    return 0;
}