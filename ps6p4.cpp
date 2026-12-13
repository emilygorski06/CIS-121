#include <iostream>
using namespace std;
int main()
{
string equipment_code, day_code;
float cost;

cout<< "Enter equipment code(A,B,C)";
cin>> equipment_code;
cout<< "Enter day code(F,H)";
cin>> day_code;

if (equipment_code=="A" && day_code=="F")
cost=10.00;
else if (equipment_code=="A" && day_code=="H")
cost=15.00;
else if (equipment_code=="B" && day_code=="F")
cost=20.00;
else if (equipment_code=="B" && day_code=="H")
cost=35.00;
else if (equipment_code=="C" && day_code=="F")
cost=45.00;
else if (equipment_code=="C" && day_code=="H")
cost=40.00;
else cost=50.00;

cout<< "Cost is: $" <<cost<< endl;
return 0;
}
