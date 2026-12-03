#include <iostream>
using namespace std;

class Shape
{
public:
    void display()
    {
        cout << "This is a Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void display()
    {
        cout << "This is a Circle" << endl;
    }
};

class Square : public Shape
{
public:
    void display()
    {
        cout << "This is a Square" << endl;
    }
};

int main()
{
    Shape s;
    Circle c;
    Square sq;

    s.display();
    c.display();
    sq.display();

    return 0;
}