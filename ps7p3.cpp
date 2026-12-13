#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
string destinationcity;
float milestraveled, gallonsused, milespergallon, sumofmilestraveled, numberoftripsmade;
float total_all_entries=0.0f;

cout << "Enter destination city, miles traveled, gallons used, ctrl z to stop: ";
cin >> destinationcity >> milestraveled >> gallonsused;
while (!cin.eof())
{
    milespergallon= milestraveled/gallonsused;
    sumofmilestraveled+= milestraveled;
    numberoftripsmade++;

    cout<< "Destination city: " << destinationcity << endl;
    cout<< "Miles per gallon: " << milespergallon << endl;
    cout<< "Total miles traveled: " << sumofmilestraveled << endl;
    cout<< "Total number of trips made: " << numberoftripsmade << endl;

return 0;

}