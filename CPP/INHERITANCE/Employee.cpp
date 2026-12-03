#include <iostream>
using namespace std;

class PersonalDetails
{
public:
    string name;
    int age;

    void getData()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class SalaryDetails
{
public:
    int salary;

    void getSalary()
    {
        cout << "Enter Salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    void display()
    {
        cout << "Name: " << name;
        cout << "Age: " << age;
        cout << "Salary: " << salary;
    }
};

int main()
{
    Employee e;

    e.getData();
    e.getSalary();
    e.display();

    return 0;
}