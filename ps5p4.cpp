#include <iostream>
using namespace std;
int main()

{
// input phase
float salary, tax_rate, tax_amount;
cout<< "Enter salary";
cin>> salary;

// process phase
if (salary>100000)
tax_rate=0.40;
else if (salary>=50000)
tax_rate=0.35;
else tax_rate=0.25;

tax_amount= salary*tax_rate;
cout << "Salary is: $" << salary << endl;
cout<< "Tax rate is:" << tax_rate<< endl;
cout<< "Tax amount is: $" << tax_amount<< endl;

return 0;


}