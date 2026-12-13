#include <iostream>
using namespace std;
int main()
{
float mealprice, tip, mealtotal;
cout<< "Enter meal price";
cin>>mealprice;
tip=mealprice*0.15;
cout <<"Tip amount is:" <<tip<< endl;
mealtotal=mealprice+tip;
cout<<"Total meal price is:" <<mealtotal<< endl;
return 0;


}