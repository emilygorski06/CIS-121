#include <iostream>
using namespace std;
int main()
{
//input phase
float weight, rate, totalcost;

cout<< "Enter weight";
cin>> weight;

// process phase
if (weight>100)
rate=0.50;
else if (weight>=30) //range from 30 to 100
rate=0.25;
else if (weight>=20) //range from 20 to 30
rate=0.20;
else rate= 0.10; //range from 0 to 19

totalcost= weight*rate;
cout<< "Weight is:" <<weight<< endl;
cout<< "rate is:" <<rate<< endl;
cout<< "Total cost is:" <<totalcost<< endl;

return 0;



}