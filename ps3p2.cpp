#include <iostream>
using namespace std;
int main()
{
float stockprice, stockquantity, stockvalue;
cout<< "Enter stock price";
cin>> stockprice;
cout<< "Enter stock quantity";
cin>> stockquantity;
stockvalue= stockprice*stockquantity;
cout<< "Stock value is: " << stockvalue<< endl;
return 0;
}