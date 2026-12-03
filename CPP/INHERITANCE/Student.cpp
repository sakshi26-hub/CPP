#include <iostream>
using namespace std;

class Person
{
public:
string name;

void getdata()
{
cout << " Enter name :";
cin>> name;
}

};

class Student : public Person
{
public:

void display()
{
    cout <<"Name is ="<<name<<endl;
}

};

int main ()
{
    Student s;
    s.getdata();
    s.display();

    return 0;
}