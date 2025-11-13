#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int code;
    string name;
    int quantity;
    float cost;
};

// Function to display all items
void display(const vector<Item>& items) {
    for (auto &i : items) {
        cout << i.code << "  " << i.name << "  "
             << i.quantity << "  " << i.cost << endl;
    }
}

int main() {
    vector<Item> items = {
        {101, "Pen", 50, 10.5},
        {103, "Book", 30, 45.0},
        {102, "Pencil", 100, 5.0}
    };

    cout << "Before sorting:\n";
    display(items);

    // 🔹 Sort by item code
    sort(items.begin(), items.end(), [](Item a, Item b) {
        return a.code < b.code;
    });

    cout << "\nAfter sorting by code:\n";
    display(items);

    // 🔹 Search by code
    int searchCode = 102;
    auto it = find_if(items.begin(), items.end(), [searchCode](Item i) {
        return i.code == searchCode;
    });

    if (it != items.end())
        cout << "\nFound: " << it->name << " costs " << it->cost << endl;
    else
        cout << "\nItem not found.\n";

    return 0;
}