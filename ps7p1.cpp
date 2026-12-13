#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
float qty, price, extendedprice, discountamount, discountprice, totaldiscountprices;
float total_all_entries=0.0f;
cout<< fixed << setprecision(2);
cout<< "Enter quantity and price, ctrl+z to stop: ";
cin>> qty >> price;

while (!cin.eof())
{
extendedprice= qty*price;
if (qty>1000)
discountamount=extendedprice*0.10;
else 
discountamount=0.0f;
discountprice= extendedprice-discountamount;
totaldiscountprices+=discountprice;
    cout<< "Total of all discounted prices is: $" << totaldiscountprices << endl;     
    
return 0;
}