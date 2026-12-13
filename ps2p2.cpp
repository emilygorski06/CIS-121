#include<iostream>
using namespace std;
int main()
{
//define variables
float hrs, rate;
string lname;
float grosspay;

//input phase
cout << "Enter employee's last name"; 
cin >>lname;
cout << "Enter hours worked"; 
cin >> hrs;
cout << "Enter pay rate";
cin >> rate;

//process phase
grosspay= hrs*rate;

cout << "Employee:" << lname<< endl;
cout << "Gross pay is: $" <<grosspay<< endl; 
return 0;
}