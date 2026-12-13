#include <iostream>
using namespace std;
int main()
{
    //define variables
    float quantity;
    float unitprice;
float extendedprice;

//input phase
cout <<"Enter quantity";
cin >> quantity;
cout << "Enter unit price";
cin >> unitprice;

extendedprice= quantity* unitprice;
cout << extendedprice;
return 0;

}
