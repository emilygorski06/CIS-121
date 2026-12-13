#include <iostream>
using namespace std;
int main()
{
string lname;
int number_of_dependents, grossincome,adjusted_gross_income,income_tax, tax_rate;
cout <<"Enter last name";
cin>> lname;
cout<< "Enter number of dependents";
cin>> number_of_dependents;
cout<< "Enter gross income";
cin>> grossincome;

adjusted_gross_income=(grossincome-number_of_dependents)*12000;

if (adjusted_gross_income> 50000)
{
    tax_rate=0.20;
}

else
{
    tax_rate=0.10;
}

income_tax=adjusted_gross_income* tax_rate;

if (income_tax<0)
{
    income_tax=100;

}

return 0;
}