#include <iostream>
using namespace std;    
int main()
{
string jobcode;
float hrs, payrate, grosspay;
cout<< "Enter job code(L,J,A)";
cin>> jobcode;
cout<< "Enter hours worked";
cin>> hrs;

if (jobcode=="L" && hrs>40) 
payrate=50.00;
else if (jobcode=="L" && hrs<=40)
payrate=40.00;
else if (jobcode=="J" && hrs>60)
payrate=100.00;
else if (jobcode=="J" && hrs<=60)
payrate=75.00;
else if (jobcode=="A" && hrs>40)
payrate=25.00;
else if (jobcode=="A" && hrs<=40)
payrate=20.00;

grosspay= hrs*payrate;
cout<< "Gross pay is: $" <<grosspay<< endl;
return 0;

}