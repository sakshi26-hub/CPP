#include <iostream>
using namespace std;

class Product
{
    int id, price;
    int sales[3];

public:
    void input()
    {
        cout << "Product ID: ";
        cin >> id;

        cout << "Price: ";
        cin >> price;

        cout << " sales for 3 months: ";
        for(int i = 0; i < 3; i++)
        {
            cin >> sales[i];
        }
    }

    void display()
    {
        int total = 0;

        cout << "Product ID: " << id;
        cout << "Price: " << price;

        for(int i = 0; i < 3; i++)
        {
            total = total + sales[i];
        }

        cout << "Total Quantity Sold: " << total;
        cout << "Total Bill: " << total * price << endl;
    }
};

int main()
{
    Product p[2];

    for(int i = 0; i < 2; i++)
    {
        cout << "Enter Product " << i + 1 << " Details:";
        p[i].input();
    }

    for(int i = 0; i < 2; i++)
    {
        cout << "Product " << i + 1 << " Details:";
        p[i].display();
    }

    return 0;
}