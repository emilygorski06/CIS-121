#include <iostream>
using namespace std;
#include <iomanip>
#include <string>

float calculateTotal(float quantity, float price)
{
    return quantity * price;
}

float discountamount(float total, float discounttotal)
{
    float discount;
    if (total > 10000)
        discount = total * 0.10f;
    else
        discount = total * 0.05f;
    discounttotal = total - discount;
    return discounttotal;
}
int main()
{ 
float total, discounttotal, sum;
sum= total+discounttotal;
cout<< fixed << setprecision(2);
cout<< "Total is: $" << sum << endl;

return 0;

}






