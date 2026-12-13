#include <iostream>
using namespace std;
int main()
{
int item, quantity, unitprice, extendedprice;

if (item=='A')
{
    unitprice=2;
}
if (item=='B')
{
    unitprice=20;
}
extendedprice= quantity*unitprice;
cout<< "Extended price is:" <<extendedprice<< endl;

return 0;

}