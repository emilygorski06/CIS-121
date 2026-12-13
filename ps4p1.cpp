#include <iostream>
using namespace std;
int main()
{
    int itemquantity, unitprice;
    cout<< "Enter item quantity";
    cin>> itemquantity;

    if (itemquantity>=1000)
{ 
    unitprice=3;
}
else 
{
    unitprice=5;
}
int extendedprice,tax, totalprice;
extendedprice=itemquantity*unitprice;
cout<< "Extended price is:" <<extendedprice<< endl;
tax=extendedprice*0.07;
cout<< "Tax is:" <<tax<< endl;
totalprice=extendedprice+tax;
cout<< "Total price is:" <<totalprice<< endl;
return 0;



}



