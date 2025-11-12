// WAP - Class Book - Data members as book_title, author_name & price.Accept & displqy info for 1 object by using this pointer.

#include <iostream>
using namespace std;

class Book{
    private:
    string b_title,a_name;
    int price;
    public:
    void Accept(){
        cout<<"Enetr the book title = ";
        getline(cin,this->b_title);
        cout<<"Enert auther name = ";
        getline(cin,this->a_name);
        cout<<"Enert book price = ";
        cin>>price;
    }
    void Display(){
        cout<<"The book "<<b_title<<" .Auther name "<<a_name<<" & price = "<<price<<endl;
    }
}b1;
int main(){
    Book *a;
    a=&b1;
    a->Accept();
    a->Display();

}