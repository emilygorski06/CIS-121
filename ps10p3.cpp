#include <iostream>
#include <iomanip>
#include <string>   

void computetuition( float credithrs, float rate)
{
    float tuition = credithrs * 250;
    std::cout << "Tuition: " << std::fixed << std::setprecision(2) << tuition << std::endl;
}
void computetuitionowed (float tuition, float financialaid)
{
    float owed = tuition - financialaid;
    std::cout << "Tuition Owed: " << std::fixed << std::setprecision(2) << owed << std::endl;
}
int main()
{std::string lname;
    std::cout << "Enter last name: ";
    std::cin >> lname;
    float credithrs, rate, tuition, financialaid;
    std::cout << "Enter credit hours: ";
    std::cin >> credithrs;
    computetuition(credithrs, rate);
    tuition = credithrs * 250;
    std::cout << "Enter financial aid: ";
    std::cin >> financialaid;
    computetuitionowed(tuition, financialaid);

std::cout << "Last name: " << lname << std::endl;
std:: cout<< "Tuition: " << tuition << std::endl;
std:: cout<< "Tuition owed: " << tuition - financialaid << std::endl;

float totaltuition, numberofentries, averageowed;
totaltuition = totaltuition + tuition;
numberofentries = numberofentries + 1;
averageowed = (totaltuition - financialaid) / numberofentries;
std::cout << "Total tuition: " << totaltuition << std::endl;
std::cout << "Number of entries: " << numberofentries << std::endl;
std::cout << "Average tuition owed: " << averageowed << std::endl;

    return 0;
}