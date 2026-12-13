#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    string lastname, jobcode;
    int hrsworked, payrate, overtimehrs, overtimepay, regularpay;
    float sumofpay, averagepay, countofentries, all_entries;
    all_entries = 0.0f;
    cout << "Enter last name, job code, and hours worked, ctrl z to stop";
    cin>> lastname >> jobcode >> hrsworked;
    while (!cin.eof())
    {
        if (jobcode=="L") payrate=25;
        else if (jobcode=="A") payrate=30;
        else if (jobcode=="J") payrate=50;

        if (hrsworked>40)
        {
            overtimehrs= hrsworked-40;
            overtimepay= overtimehrs*payrate*1.5;
            regularpay= 40*payrate;
            sumofpay= regularpay+overtimepay;
        }
        else
        {
            sumofpay= hrsworked*payrate;
        
        cout << "Sum of pay of employees is: $" << sumofpay << endl;
        all_entries+= sumofpay;
        countofentries++;
        averagepay= all_entries/countofentries;
        cout << "Average pay of employees is: $" << averagepay << endl;
        cout<< "Number of entries is: " << countofentries << endl;
        
    return 0;
    }
    }