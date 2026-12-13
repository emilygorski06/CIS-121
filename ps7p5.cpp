#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
string lastname, districtcode;
int credithrs, tuition, totaltuition, totalnumberofstudents, totalcredithrs;
totaltuition=0.0f;
credithrs=0;
totalnumberofstudents=0;
cout<< "Enter last name, district code, and credit hours, ctrl z to stop: ";
cin>> lastname >> districtcode >> credithrs;
while (!cin.eof())
{
    if (districtcode=="I") tuition= credithrs*250;
    else if (districtcode=="O") tuition= credithrs*550;

    totalcredithrs+= credithrs;
    totaltuition+= tuition;
    totalnumberofstudents++;

    cout<< "Last name: " << lastname << endl;
    cout<< "Tuition: $" << tuition << endl;

    return 0;

}