#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

void mpg(double gallonsused, double milestravelled)
{
    double mpg = milestravelled / gallonsused;
}

int main()
{
    ifstream inputfile("trips.txt");
    double mpg, gallonsused, milestravelled;
    inputfile >> gallonsused >> milestravelled;
    mpg = milestravelled / gallonsused;
    cout<< "Miles per gallon:"<< mpg;
    milestravelled+= milestravelled;
    gallonsused+= gallonsused;
    cout<< "Sum of gallons used:"<< gallonsused;
    cout<< "Sum of miles travelled:"<< milestravelled;
    
    return 0;
}
