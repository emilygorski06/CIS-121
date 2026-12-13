#include <iostream>
using namespace std;
int main()
{
float purchaseprice, currentprice, pricechange, percentchange;
cout<< "Enter purchase price";
cin>> purchaseprice;
cout<< "Enter current price";
cin>> currentprice;
pricechange= currentprice-purchaseprice;
cout<< "Price change is:" <<pricechange<< endl;

percentchange= (pricechange/purchaseprice)*100;
cout<< "Percent change is:" <<percentchange<< endl;
return 0;


}