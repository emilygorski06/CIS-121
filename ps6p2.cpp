#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int quantity, partnumber;
    float costperunit, totalcost;
    cout << "Enter quantity(>1000, >500)";
    cin >> quantity;
    cout << "Enter part number(10, 99)";
    cin >> partnumber;

    switch (partnumber)
    {
        case 10:
     if (quantity > 1000)
         costperunit = 1.00;
            break;
        case 99:
            if (quantity > 500)
                costperunit = 2.00;
            break;
        default:
            costperunit = 5.00;
            break;
    }
totalcost = quantity * costperunit;
cout << fixed << setprecision(2);
 cout << "Total cost is: $" << totalcost << endl;
system("pause");
 return 0;

}
