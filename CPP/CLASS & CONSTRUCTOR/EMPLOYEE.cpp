#include <iostream>
using namespace std;

class Employee
{
    int salary, bonus;

public:
    Employee()
    {
        salary = 20000;
        bonus = 2000;
    }

    void display()
    {
        cout << "Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << salary + bonus;
    }
};

int main()
{
    Employee e1;

    e1.display();

    return 0;
}