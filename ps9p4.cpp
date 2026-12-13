#include <iostream>
using namespace std;
#include <iomanip>
#include <string>
string get_payrate(float hrsworked, float payrate, string jobcode)
{
    if (jobcode=="L") payrate=25.00;
    else if (jobcode=="A") payrate=30.00;
    else if (jobcode=="J") payrate=50.00;
    return to_string(payrate);
}
float compute_grosspay(float hrsworked, float payrate)
{
    float grosspay;
    grosspay= hrsworked*payrate;
    return grosspay;
}
int main()
{
    string lastname, jobcode;
    float hrsworked, payrate, grosspay, sumofpay, totalgrosspay, all_entries;
    all_entries = 0.0f;
    totalgrosspay=grosspay+1;
    cout<< fixed << setprecision(2);
    cout<< "Total gross pay of all employees is: $" << totalgrosspay << endl;
    cout<< "Employee last name: " << lastname << endl;

    return 0;
}