#include <iostream>
using namespace std;
class Student {
public:
    int rollNo;
    string name;
    float marks;
    string result;

     void accept() {
        cout << "Roll number : ";
        cin >> rollNo;                 
        cout << "Name: ";
        cin>> name;
        cout << "Marks : ";
        cin >> marks;
    }

    
    void calculateResult() {
        if (marks >= 33)
            result = "PASS";
        else
            result = "FAIL";
    }
    
      void display() {
        cout << "--- Student Details ---";
        cout << "Roll No: " << rollNo << endl;
        cout << "Naam: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "Result: " << result << endl;
    }

    };

int main() {
    Student s;
    s.accept();
    s.calculateResult();
    s.display();
    return 0;
}