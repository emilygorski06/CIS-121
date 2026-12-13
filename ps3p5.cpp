#include <iostream>
using namespace std;
int main()
{
float fixedcosts, pricePerUnit, costPerUnit, breakevenpoint;
cout<< "Enter fixed costs";
cin>> fixedcosts;
cout<< "Enter price per unit";
cin>> pricePerUnit;
cout << "Enter cost per unit";
cin >> costPerUnit;
breakevenpoint = fixedcosts / (pricePerUnit - costPerUnit);
cout << "Break even point: " << breakevenpoint << endl;
return 0;

}

