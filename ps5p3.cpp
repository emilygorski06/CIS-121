#include <iostream>
using namespace std;
int main()
{
//input phase
string lname, job_code;
float hrs, payrate, totalpay;

cout << "Enter last name";
cin >> lname;
cout<< "Enter hours worked";
cin >> hrs;
cout<< "Enter job code";
cin >> job_code;

    // process phase
    if (job_code == "E")
        payrate = 25.00;
    else if (job_code == "J")
        payrate = 20.00;
    else
        payrate = 15.00;

totalpay = hrs * payrate;

cout << "Last name:" <<lname<< endl;
cout<< " Hours worked:" <<hrs<< endl;
cout<< "Pay rate: $" <<payrate<< endl;
cout<< "Total pay: $" << totalpay<< endl;

return 0;






}