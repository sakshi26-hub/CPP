#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    if(a > b)
        return a;
    else
        return b;
}

template <class T>
T minimum(T a, T b)
{
    if(a < b)
        return a;
    else
        return b;
}

int main()
{
    int a = 10, b = 20;

    cout << "Maximum: " << maximum(a, b) << endl;
    cout << "Minimum: " << minimum(a, b) << endl;

    float x = 5.5, y = 2.5;

    cout << "Maximum: " << maximum(x, y) << endl;
    cout << "Minimum: " << minimum(x, y) << endl;

    return 0;
}