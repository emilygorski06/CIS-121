#include <iostream>
using namespace std;
#include <iomanip>
#include <string>

float calculatecostpercredithr( float cost, string districtcode)
{
    if (districtcode=="I") cost= 250.00;
    else if (districtcode=="O") cost= 550.00;
    return cost;
}
float computetuition(float credithrs, float cost)
{
    float tuition;
    tuition= credithrs*cost;
    return tuition;
}
int main()
{
    string lastname, districtcode;
    float credithrs, cost, tuition, totalcost, totaloftuition;
    totaloftuition = 0.0f;
    totaloftuition= totaloftuition+tuition;
    cout<< "Student last name: " << lastname << endl;
    cout<< "Tuition: $" << totaloftuition << endl;
   cout<< "Total tuition of all students is: $" << totaloftuition << endl;
    return 0;
}