#include <iostream>
using namespace std;

class Rectangle {
public:
    float length;
    float breadth;

    void setData(float l, float b) {
        length = l;
        breadth = b;
    }

    float area() {
        return length * breadth;
    }

    float perimeter();
    void display();
};

float Rectangle::perimeter() {
    return 2 * (length + breadth);
}

void Rectangle::display() {
    cout << "Length    : " << length << endl;
    cout << "Breadth   : " << breadth << endl;
    cout << "Area      : " << area() << endl;
    cout << "Perimeter : " << perimeter() << endl;
}

int main() {
    Rectangle r;
    float l, b;
    cout << "Length: ";
    cin >> l;
    cout << "Breadth: ";
    cin >> b;

    r.setData(l, b);
    cout << "--- Rectangle Details ---" << endl;
    r.display();
    return 0;
}