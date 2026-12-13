#include <iostream>
using namespace std;
int main()
{
//input phase
float itemprice, discountpercent, discountamount,discountprice;
cout << "Enter item price";
cin >> itemprice;
cout<< "Enter discount percent in decimal form";
cin>> discountpercent;

discountamount= itemprice*discountpercent;
discountprice= itemprice-discountamount;

cout << "Discount amount is $" << discountamount<< endl;
cout << "Discount price is $" << discountprice<< endl;
return 0;


}