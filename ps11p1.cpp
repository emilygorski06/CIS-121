#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

void computesavingsandtax(double msrp, double salesprice,double& savings,double& salextax)
{
    savings = msrp - salesprice;
    salextax = salesprice * 0.07; // Assuming a 7% sales tax rate
}

int main()
{ 
ifstream inputfile ("auto.txt");
if (!inputfile.is_open())
{
    cerr << "Error opening file." << endl;
    return 1;
}
string make, model;
double msrp, salesprice, savings, salextax;
double sumofsavings=0;
while (inputfile >> make >> model >> msrp >> salesprice)
{
    computesavingsandtax(msrp, salesprice, savings, salextax);
    sumofsavings += savings;
    cout << fixed << setprecision(2);
    cout << "Make: " << make << ", Model: " << model << endl;
    cout << "MSRP: $" << msrp << ", Sales Price: $" << salesprice << endl;
    cout << "Savings: $" << savings << ", Sales Tax: $" << salextax << endl;
}
inputfile.close();
cout << "Total Savings: $" << sumofsavings << endl;

return 0;
}
