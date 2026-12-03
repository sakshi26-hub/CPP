#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

class Distance
{
    int meter;

public:
    void input()
    {
        cout << "Enter distance: ";
        cin >> meter;
    }

    Distance operator +(Distance d)
    {
        Distance temp;
        temp.meter = meter + d.meter;
        return temp;
    }

    void display()
    {
        cout << "Total Distance: " << meter << " meters";
    }
};

int main()
{
    Calculator c;

    cout << "Addition of two numbers: " << c.add(10, 20) << endl;
    cout << "Addition of three numbers: " << c.add(10, 20, 30) << endl;

    Distance d1, d2, d3;

    d1.input();
    d2.input();

    d3 = d1 + d2;

    d3.display();

    return 0;
}