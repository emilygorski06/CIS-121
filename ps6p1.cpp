#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string status;
    float price = 0.0f;
    int quantity;

    cout << "Enter quantity (>10000, 5000-10000, <5000): ";
    cin >> quantity;

    cout << "Enter customer status (A, B, C, D): ";
    cin >> status;

    if (quantity > 10000)
    {
        if (status == "A")
            price = 10;
        else if (status == "B")
            price = 12;
    
    }
    else if (quantity==5000-10000)
    {
        if (status == "C")
            price = 20;
        else if (status == "D")
            price = 22;
    }
    else
    {
        price = 30;
    }

    cout << fixed << setprecision(2);
    cout << "Price: $" << price << endl;

    system ("pause");
    return 0;
}
