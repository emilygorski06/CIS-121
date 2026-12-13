#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

void computeextendedprice( double item, double quantity, double costperitem, double& extendedprice)
{
    extendedprice=0.0;
    extendedprice=quantity*costperitem;
    
}
int main()
{
  ifstream  inputfile ("grocery.txt");
double item, quantity, costperitem, extendedprice, sumofextendedprice = 0.0;
double totalreceipt;
inputfile >> item >> quantity >> costperitem;
computeextendedprice(item, quantity, costperitem, extendedprice);
cout << "Extended price: " << fixed << setprecision(2) << extendedprice << endl;

sumofextendedprice += extendedprice;
cout << "Sum of extended prices: " << fixed << setprecision(2) << sumofextendedprice << endl;

double tax;
tax= extendedprice*0.07;
cout << "Tax: " << fixed << setprecision(2) << tax << endl;
totalreceipt= extendedprice+tax;
cout << "Total receipt: " << fixed << setprecision(2) << totalreceipt << endl;

return 0;
}