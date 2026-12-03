#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;

public:
    void input()
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void display()
    {
        cout << "Addition: " << a + b << endl;

        if(a > b)
            cout << "Larger Value: " << a << endl;
        else
            cout << "Larger Value: " << b << endl;
    }
};

int main()
{
    Calculator<int> c1;

    cout << "Integer Values:\n";
    c1.input();
    c1.display();

    Calculator<float> c2;

    cout << "\nFloating Point Values:\n";
    c2.input();
    c2.display();

    return 0;
}