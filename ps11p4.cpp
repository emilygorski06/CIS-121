#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

void biweeklysalary( string lname, double annualsalary)
{
    double biweeklysalary = annualsalary / 26;
    cout << "Biweekly salary for " << lname << " is: " << biweeklysalary << endl;
    
}
int main()
{
    ifstream inputfile("empl.txt");
    string lname;
    double annualsalary;
    double totalannualsalary = 0;
    double averageannualsalary;
    inputfile >> lname >> annualsalary;
    biweeklysalary(lname, annualsalary);

    totalannualsalary += annualsalary;
    cout << "Total annual salary: " << totalannualsalary << endl;
    int numberofemployees = 0;
    numberofemployees++;
    cout << "Number of employees: " << numberofemployees << endl;

    averageannualsalary = totalannualsalary / numberofemployees;
    cout << "Average annual salary: " << averageannualsalary << endl;


    inputfile.close();
    return 0;
}