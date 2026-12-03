#include <iostream>
using namespace std;

class Student
{
    int roll;
    int marks;

public:
    void input(int roll, int marks)
    {
        this->roll = roll;
        this->marks = marks;
    }

    void display()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    Student s;

    s.input(12, 90);
    s.display();

    return 0;
}