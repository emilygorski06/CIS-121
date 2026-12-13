#include <iostream>
using namespace std;
int main()
{
//input phase
float quantity, unit_price;
cout << "Enter quantity";
cin >> quantity;

//process phase
if (quantity>100)
unit_price=0.10;
else if (quantity>=50) //range from 50 to 100
unit_price=0.25;
else unit_price=0.50; 

cout << "Unit price is $" <<unit_price<< endl;
cout<< "Total price is $" <<quantity*unit_price << endl;

return 0;


}