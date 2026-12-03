#include <iostream>
using namespace std;

class Book
{
    int id;
    string name;

public:
    Book(int i, string n)
    {
        id = i;
        name = n;
    }


    void display()
    {
        cout << "Book ID: " << id << endl;
        cout << "Book Name: " << name << endl;
    }
};

int main()
{
    Book b1(101, "Book");
    b1.display();
    return 0;
}