#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

float unitprice(string productcode)
{ 
float price;
if (productcode=="W") price=10.00;
else if (productcode=="C") price=15.00;
else if (productcode=="G") price=20.00;
return price;

}
float compute_shipping(string productcode)
{
float shipping;
if (productcode=="W") shipping=2.00;
else if (productcode=="C") shipping=5.00;
else if (productcode=="G") shipping=7.00;
return shipping;

}

int main()
{   
    float extendedprice, totalextendedprice, shipping, itemunitprice, quantity;
   string productcode;
    extendedprice=0.0f;
    itemunitprice=unitprice(productcode);
    shipping=compute_shipping(productcode);
    extendedprice=(quantity*itemunitprice)+shipping;
    totalextendedprice+=extendedprice;

    cout <<"product code: " << productcode << endl;
    cout <<"unit price: $" << itemunitprice << endl;
    cout <<"shipping: $" << shipping << endl;
    cout <<"extended price: $" << extendedprice << endl;
    cout <<"total extended price: $" << totalextendedprice << endl;
    return 0;
}