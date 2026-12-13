#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
float rate(string jobcode)
{
    float payrate;
    if (jobcode=="L") payrate=25.00;
    else if (jobcode=="A") payrate=30.00;
    else if (jobcode=="J") payrate=50.00;

    return payrate;
}
float compute_grosspay(float hrsworked, float payrate)
{
    float grosspay;
    if (hrsworked>40)
    {
        grosspay= 40*payrate+(hrsworked-40)*payrate*1.5;
    }
    else
    {
        grosspay= hrsworked*payrate;
    }
    return grosspay;
}
int main()
{
    string lastname, jobcode;
    float hrsworked, payrate, grosspay, sumofpay, averagepay, countofentries, all_entries;
    all_entries = 0.0f;
    countofentries = 0.0f;
    countofentries = countofentries + 1;
    averagepay = all_entries / countofentries;
    cout<< fixed << setprecision(2);
    cout<< "Average pay of employees is: $" << averagepay << endl;
    cout<< "Number of entries is: " << countofentries << endl;
    cout<< "Employee last name: " << lastname << endl;
    cout<< "Employee job code: " << jobcode << endl;
    cout<< "Employee hours worked: " << hrsworked << endl;

    return 0;