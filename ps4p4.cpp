#include <iostream>
using namespace std;
int main()
{
int warranty_cost, appliance_cost, totalcost;
string appliance_name;

cout<< "Enter appliance cost";
cin>> appliance_cost;

if (appliance_cost>1000)
{
    warranty_cost=0.10* appliance_cost;

}
else
{
    warranty_cost=0.05* appliance_cost;
}

cout << "Enter appliance name";
cin>> appliance_name;

totalcost= appliance_cost+ warranty_cost;

cout << "Total cost: " << totalcost << endl;

return 0;
}