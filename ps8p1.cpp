#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
float compute_mpg(float milestraveled, float gallons)
{
float mpg;
mpg= milestraveled/gallons;

return mpg;
}
int main()
{
    string destinationcity;
    float milestraveled, gallonsused, milespergallon, sumofmilestraveled, numberoftripsmade;
    float total_all_entries=0.0f;

    cout << "Enter destination city, miles traveled, gallons used, ctrl z to stop: ";
    cin >> destinationcity >> milestraveled >> gallonsused;
    while (!cin.eof())
    {
        sumofmilestraveled+= milestraveled;
        numberoftripsmade++;

        cout<< "Destination city: " << destinationcity << endl;
        cout<< "Miles per gallon: " << milespergallon << endl;
        cout<< "Total miles traveled: " << sumofmilestraveled << endl;
        cout<< "Total number of trips made: " << numberoftripsmade << endl;

    system ("pause");    
    return 0;

    }
}