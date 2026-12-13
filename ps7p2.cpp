#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
string lastname;
int numberofhits, numberofatbats, numberofplayers=0;
float battingaverage;
battingaverage=0.0f;
cout<< "Enter last name, number of hits, and number of at bats, ctrl z to stop: ";
cin>> lastname >> numberofhits >> numberofatbats;

battingaverage= numberofhits/numberofatbats;
while (!cin.eof())
{
    
    cout<< "Last name: " << lastname << endl;
    cout<< "Batting average: " << battingaverage << endl;
    cout<< "Total number of players entered: " << numberofplayers << endl;

return 0;



}