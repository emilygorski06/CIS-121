#include <iostream>
using namespace std;
#include <iomanip>
#include <string>

string lname (float numberofhits, float atbats)
{ 
    float battingaverage = numberofhits / atbats;
    return to_string(battingaverage);
}
int main()
{
string lastname;
int numberofhits, numberofatbats, numberofplayers=0;
float battingaverage;
battingaverage=0.0f;
cout<< "Enter last name, number of hits, and number of at bats, ctrl z to stop: ";
cin>> lastname >> numberofhits >> numberofatbats;

float countofplayers=0.0f;
countofplayers= countofplayers + 1;
cout<< fixed << setprecision(3);
cout<< "Last name: " << lastname << endl;
cout<< "Batting average: " << battingaverage << endl;
cout<< "Total number of players entered: " << countofplayers << endl;
return 0;
}